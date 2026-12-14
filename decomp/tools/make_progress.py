#!/usr/bin/env python3
"""Compare OpenRAC's rac4-decomp progress (its published objdiff report) with the functions in decomp/matched/.

    python decomp/tools/make_progress.py path/to/report.json
The report is the `report.json` on rac4-decomp's `progress` branch. Writes decomp/PROGRESS.md and decomp/functions.csv.
"""
import collections, csv, datetime, json, os, sys

here = os.path.dirname(os.path.abspath(__file__))
root = os.path.dirname(here)
rep = json.load(open(sys.argv[1], encoding='utf-8'))
ours = {f[:-2] for f in os.listdir(os.path.join(root, 'matched')) if f.endswith('.c')}
total = int(rep['measures']['total_code'])

rows = []
for u in rep['units']:
    cat = (u.get('metadata', {}).get('progress_categories') or ['?'])[0]
    for f in u.get('functions', []):
        size, fz = int(f['size']), float(f.get('fuzzy_match_percent', 0))
        if fz >= 100: st = 'matched upstream'
        elif f['name'] in ours: st = 'matched here (not yet upstream)'
        elif fz > 0: st = 'partly matched upstream (%d%%)' % fz
        else: st = 'not started'
        rows.append((f['name'], u['name'], cat, size, st))
rows.sort(key=lambda r: (r[4] != 'not started', -r[3]))
with open(os.path.join(root, 'functions.csv'), 'w', newline='', encoding='utf-8') as fh:
    w = csv.writer(fh); w.writerow(['function', 'unit', 'area', 'size_bytes', 'status']); w.writerows(rows)

def pct(b): return 100.0 * b / total
up = sum(r[3] for r in rows if r[4] == 'matched upstream')
here_b = sum(r[3] for r in rows if r[4].startswith('matched here'))
left = [r for r in rows if not r[4].startswith('matched')]
n_up = sum(1 for r in rows if r[4] == 'matched upstream'); n_here = sum(1 for r in rows if r[4].startswith('matched here'))
area = collections.defaultdict(lambda: [0, 0, 0, 0])
for r in rows:
    a = area[r[2]]; a[0] += r[3]
    if r[4] == 'matched upstream': a[1] += r[3]
    elif r[4].startswith('matched here'): a[2] += r[3]
    else: a[3] += 1
sizes = collections.Counter('under 500 B' if r[3] < 500 else '500 B - 2 KB' if r[3] < 2000 else '2 - 8 KB' if r[3] < 8000 else 'over 8 KB' for r in left)
out = ['# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here', '',
       'Made by `decomp/tools/make_progress.py` from rac4-decomp\'s published progress report (its `progress` branch) on %s. '
       'Every function is listed in [functions.csv](functions.csv) with its status.' % datetime.date.today().isoformat(), '',
       '| | functions | code (bytes) | share of all code |', '|---|---:|---:|---:|',
       '| Matched in rac4-decomp | %d | %d | %.2f%% |' % (n_up, up, pct(up)),
       '| Matched here, not yet in rac4-decomp ([matched/](matched/)) | %d | %d | +%.2f%% |' % (n_here, here_b, pct(here_b)),
       '| **Together** | **%d** | **%d** | **%.2f%%** |' % (n_up + n_here, up + here_b, pct(up + here_b)),
       '| Still to do | %d | %d | %.2f%% |' % (len(left), sum(r[3] for r in left), pct(sum(r[3] for r in left))),
       '| All functions | %d | %d | 100%% |' % (len(rows), total), '',
       'Of the %d files in [matched/](matched/), %d have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.' % (len(ours), sum(1 for r in rows if r[0] in ours and r[4] == 'matched upstream')), '',
       'So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; '
       'what is left is mostly large functions (sizes of the ones still to do: %s).' % ', '.join('%s: %d' % kv for kv in sorted(sizes.items())), '',
       '## By area', '', '| area | code | matched upstream | matched here | functions still to do |', '|---|---:|---:|---:|---:|']
for k, (tot, u_, h_, n) in sorted(area.items(), key=lambda kv: -kv[1][0]):
    out.append('| %s | %d | %.1f%% | %.2f%% | %d |' % (k, tot, 100.0 * u_ / tot if tot else 0, 100.0 * h_ / tot if tot else 0, n))
out += ['', '## Biggest functions still to do', '', '| function | unit | size |', '|---|---|---:|']
for r in sorted(left, key=lambda r: -r[3])[:25]:
    out.append('| %s | %s | %d |' % (r[0], r[1], r[3]))
out += ['', '"Matched upstream" counts what rac4-decomp\'s own report counts as 100%; "matched here" are the files in [matched/](matched/) '
        '(checked byte-for-byte with rac4-decomp\'s `try_func`, not yet merged there). Functions only in our list but missing from the '
        'report (renamed or split upstream) are not counted.', '']
open(os.path.join(root, 'PROGRESS.md'), 'w', encoding='utf-8', newline='\n').write('\n'.join(out))
print('upstream %.2f%%, here +%.2f%%, together %.2f%%, %d to do' % (pct(up), pct(here_b), pct(up + here_b), len(left)))
