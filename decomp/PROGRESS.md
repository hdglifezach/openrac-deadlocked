# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-15. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 11032 | 1472412 | 25.50% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 514 | 163488 | +2.83% |
| **Together** | **11546** | **1635900** | **28.34%** |
| Still to do | 6829 | 4137340 | 71.66% |
| All functions | 18375 | 5773240 | 100% |

Of the 618 files in [matched/](matched/), 81 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: 2 - 8 KB: 383, 500 B - 2 KB: 2087, over 8 KB: 17, under 500 B: 4342).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3580420 | 19.0% | 2.93% | 3929 |
| core | 2192820 | 36.1% | 2.68% | 2900 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|
| func_00534D70 | main/.text/0053xxxx | 26444 |
| func_005301F8 | main/.text/0053xxxx | 18460 |
| func_005274A0 | main/.text/0052xxxx | 18004 |
| func_L01_0049E420 | Shared level code | 15212 |
| func_00417038 | main/.text/0041xxxx | 13408 |
| func_L05_004D6DC0 | Level 05: Dark Cathedral (and 25) | 12804 |
| func_L00_006AE1E0 | Shared level code | 10676 |
| func_L00_006D3950 | Level 00: Multiplayer Menu | 10472 |
| func_L01_004E0558 | Level 01: Dreadzone Station (and 21) | 10224 |
| func_00466310 | main/.text/0046xxxx | 10088 |
| func_0042BD60 | main/.text/0042xxxx | 9808 |
| func_L15_004D97B8 | Level 15: Control Level (and 35) | 9240 |
| func_L04_0049A540 | Shared level code | 8792 |
| func_L01_00507260 | Level 01: Dreadzone Station (and 21) | 8624 |
| func_L01_004CC2E0 | Shared level code | 8160 |
| func_003F1978 | main/.text/003Fxxxx | 8064 |
| func_01EAED20 | main/net.text/01EAxxxx | 8008 |
| func_L01_004D0BF8 | Shared level code | 7964 |
| func_L01_004BE618 | Shared level code | 7912 |
| func_004013D0 | main/.text/0040xxxx | 7744 |
| func_L01_004B4600 | Shared level code | 7632 |
| func_L01_004027A0 | Shared level code | 7596 |
| func_L01_00460530 | Shared level code | 7564 |
| func_L00_006D6238 | Level 00: Multiplayer Menu | 7532 |
| func_L01_003F5B48 | Shared level code | 7520 |

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
