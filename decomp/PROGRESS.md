# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-24. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 15890 | 4162860 | 73.00% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 23 | 4504 | +0.08% |
| **Together** | **15913** | **4167364** | **73.08%** |
| Still to do | 2877 | 1535136 | 26.92% |
| All functions | 18790 | 5702500 | 100% |

Of the 32 files in [matched/](matched/), 0 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: 2 - 8 KB: 175, 500 B - 2 KB: 613, over 8 KB: 11, under 500 B: 2078).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3517224 | 68.6% | 0.01% | 1577 |
| core | 2185276 | 80.1% | 0.20% | 1300 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|
| func_00534D70 | main/.text/0053xxxx | 26444 |
| func_005274A0 | main/.text/0052xxxx | 18004 |
| func_L01_0049E420 | Shared level code | 15212 |
| func_00417038 | main/.text/0041xxxx | 13408 |
| func_L05_004D6DC0 | Level 05: Dark Cathedral (and 25) | 12804 |
| func_L00_006AE1E0 | Shared level code | 10676 |
| func_L01_004E0558 | Level 01: Dreadzone Station (and 21) | 10224 |
| func_L15_004D97B8 | Level 15: Control Level (and 35) | 9240 |
| func_L04_0049A540 | Shared level code | 8792 |
| func_L01_00507260 | Level 01: Dreadzone Station (and 21) | 8624 |
| func_003F19A0 | main/.text/003Fxxxx | 8024 |
| func_L01_004D0BF8 | Shared level code | 7964 |
| func_L01_004BE618 | Shared level code | 7912 |
| func_L01_004B4600 | Shared level code | 7632 |
| func_L01_004027A0 | Shared level code | 7596 |
| func_L01_00460530 | Shared level code | 7564 |
| func_L01_003F5B48 | Shared level code | 7520 |
| func_L01_0040C8E0 | Shared level code | 7384 |
| func_L01_00441AB0 | Shared level code | 7240 |
| func_L00_00561548 | Level 00: Multiplayer Menu | 6552 |
| func_L01_0047FC20 | Shared level code | 6288 |
| func_L01_00504D48 | Level 01: Dreadzone Station (and 21) | 6172 |
| func_L00_005E1E20 | Shared level code | 6152 |
| func_L01_003D8858 | Level 01: Dreadzone Station (and 21) | 6100 |
| func_0045A7F0 | main/.text/0045xxxx | 6064 |

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
