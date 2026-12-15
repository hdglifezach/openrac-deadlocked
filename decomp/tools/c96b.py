"""c96.py HOST FUNC SRC.c [extra flags...]
Compile SRC.c with the real ee-gcc 2.96 on HOST (vps|vps2), assemble with the real ee-as, compare FUNC with retail.
Mirrors vpscheck296.sh: line 1 (cflags) is replaced by #include "common.h"; @-tokens are dropped; assembler run twice:
  A = eeas.sh default options (what vpscheck296.sh uses), B = tools/eeas.py as_options(flags) (what @eeas would use).
No local compile: the retail .bin is read straight from the retail ELF (layout.retail_bytes)."""
import sys, os, re, subprocess, csv
sys.path.insert(0, 'E:/Scratch/og_decomp/tools')
os.chdir('E:/Scratch/og_decomp')
import layout, eeas, csv as _csv
os.environ.setdefault('OVERLAYS', 'E:/Scratch/test1_decomp/build/overlays_link')
_sz = {r[0]: int(r[3]) for r in _csv.reader(open('E:/Scratch/rac4_functions_status.csv', encoding='utf-8', errors='replace')) if r and r[0].startswith('func_')}
def _rb(n):
    import retail
    from elftools.elf.elffile import ELFFile
    with open(layout.retail_elf(n), 'rb') as fh:
        return retail.read(retail.sections(ELFFile(fh)), int(n[-8:], 16), _sz[n])
layout.retail_bytes = _rb
host, name, src = sys.argv[1:4]
extra = sys.argv[4:]
t = open(src, encoding='utf-8', errors='replace').read()
first = t.split('\n', 1)[0]
m = re.match(r'/\* cflags: (.*) \*/', first)
assert m, 'line 1 must be the cflags line'
fl = [x for x in m.group(1).split() if not x.startswith('@')] + extra
body = '#include "common.h"\n' + t.split('\n', 1)[1]
size = None
for row in csv.reader(open('E:/Scratch/rac4_functions_status.csv', encoding='utf-8', errors='replace')):
    if row and row[0] == name:
        size = int(row[3]); status = row[4]
want = layout.retail_bytes(name)
assert size == len(want), (size, len(want))
wd = 'E:/Scratch/og_decomp/speedup/r10/w96/%s_%s' % (name, os.getpid())
os.makedirs(wd, exist_ok=True)
open(wd + '/s.c', 'w', newline='\n').write(body)
open(wd + '/r.bin', 'wb').write(want)
rd = '/opt/decomp-check/r9w/%s_%d' % (name, os.getpid())
asB = ' '.join(eeas.as_options(fl))
cmd = ('mkdir -p %s' % rd)
subprocess.run(['ssh', host, cmd], check=True)
subprocess.run(['scp', '-q', wd + '/s.c', wd + '/r.bin', '%s:%s/' % (host, rd)], check=True)
D = '/opt/decomp-check'
remote = (f'cd {D}/r9tools && EE296_ROOT={D}/ee296root python3 tools/ee296.py {rd}/s.c {rd}/s.s {" ".join(fl)} 2>&1 | grep -v scratch; '
          f'cd {rd} && {D}/eeas.sh s.s a.o && echo "== A (eeas.sh default)" && python3 {D}/r9tools/objcmp.py a.o r.bin {name}; '
          f'{D}/eeas.sh s.s b.o {asB} && echo "== B ({asB})" && python3 {D}/r9tools/objcmp.py b.o r.bin {name}; '
          f'cp s.s {D}/r9w/last_{name}.s; cp a.o {D}/r9w/last_{name}.o')
r = subprocess.run(['ssh', host, remote], capture_output=True, text=True)
out = r.stdout + r.stderr
lines = out.splitlines()
# keep short: header lines + first 12 diffs per run
keep = []; cnt = 0
for l in lines:
    if l.startswith('  +0x'):
        cnt += 1
        if cnt > 12: continue
    else:
        cnt = 0
    keep.append(l)
print('\n'.join(keep))
subprocess.run(['scp','-q','%s:%s/r9w/last_%s.o'%(host,D,name), wd+'/a.o'])
subprocess.run(['ssh',host,'rm -rf %s'%rd])
if out.count('EXACT')<2:
    import struct, rabbitizer
    from elftools.elf.elffile import ELFFile
    import elf_layout
    try:
        fn = next(x for x in elf_layout.functions(ELFFile(open(wd+'/a.o','rb'))) if x.name == name)
        a = struct.unpack('<%dI'%(len(fn.code)//4), fn.code); b = struct.unpack('<%dI'%(len(want)//4), want)
        R = lambda w: rabbitizer.Instruction(w,0,category=rabbitizer.InstrCategory.R5900).disassemble()
        for i in range(max(len(a),len(b))):
            x = R(a[i]) if i<len(a) else ''; y = R(b[i]) if i<len(b) else ''
            print('%3X %s %-40s %s' % (i*4, ' ' if x.split()[:1]==y.split()[:1] and (x==y or 'func' in x or '%' in x) else '*', x, y))
    except Exception as e: print('sd fail', e)
print('csv', size, status)
