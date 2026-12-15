#!/bin/bash
# usage: vpscheck296.sh func_X [ASFLAGS]   reads speedup/work/func_X.c ; compiles with ee-gcc 2.96 on the VPS, assembles with the real ee-as, compares with retail
cd /e/Scratch/og_decomp
n=$1
mkdir -p speedup/work/v96
CANDDIR=speedup/work venv/Scripts/python.exe speedup/vps_eeas/prep_dir.py speedup/work/v96 $n | head -1 >/dev/null
fl=$(head -1 speedup/work/$n.c | sed 's#.*cflags: \(.*\) \*/#\1#; s/@ee296//; s/@eeas//; s/@newas//; s/@ee29//')
(echo '#include "common.h"'; sed 1d speedup/work/$n.c) > speedup/work/v96/$n.c96
scp -q speedup/work/v96/$n.c96 vps:/opt/decomp-check/ee296tools/$n.c
scp -q speedup/work/v96/$n.bin vps:/opt/decomp-check/work/$n.bin
ssh vps "cd /opt/decomp-check/ee296tools && EE296_ROOT=/opt/decomp-check/ee296root python3 tools/ee296.py $n.c /opt/decomp-check/work/$n.s $fl 2>&1 | grep -v scratch; /opt/decomp-check/check.sh $n" 2>&1 | tail -4
