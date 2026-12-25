# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-25. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 18709 | 5475400 | 95.68% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 0 | 0 | +0.00% |
| **Together** | **18709** | **5475400** | **95.68%** |
| Still to do | 312 | 247480 | 4.32% |
| All functions | 19021 | 5722880 | 100% |

Of the 9 files in [matched/](matched/), 0 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: 2 - 8 KB: 32, 500 B - 2 KB: 97, over 8 KB: 1, under 500 B: 182).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3517392 | 95.2% | 0.00% | 177 |
| core | 2185192 | 96.4% | 0.00% | 135 |
| loader | 20296 | 100.0% | 0.00% | 0 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|
| func_003F19A0 | main/.text/003Fxxxx | 8024 |
| func_L01_00441AB0 | Shared level code | 7240 |
| func_L00_00561548 | Level 00: Multiplayer Menu | 6552 |
| func_L00_005E1E20 | Shared level code | 6152 |
| func_L01_004F3818 | Shared level code | 5024 |
| func_L02_003C6480 | Shared level code | 4328 |
| func_00542168 | main/.text/0054xxxx | 4192 |
| func_00403AC8 | main/.text/0040xxxx | 4168 |
| func_00511608 | main/.text/0051xxxx | 4104 |
| func_00544548 | main/.text/0054xxxx | 3796 |
| func_L01_004F1258 | Shared level code | 3608 |
| func_L02_004E3FB0 | Level 02: Catacrom Graveyard (and 22) | 3528 |
| func_L05_004901C8 | Shared level code | 3492 |
| func_L04_00499778 | Shared level code | 3460 |
| func_00451938 | main/.text/0045xxxx | 3164 |
| func_L01_00406F30 | Shared level code | 3152 |
| func_L02_004C5B78 | Shared level code | 3084 |
| func_L01_00401BD8 | Shared level code | 3016 |
| func_L01_0045C960 | Shared level code | 2940 |
| func_L41_003BC2A0 | Level 41: Battledome Tower (all 22 multiplayer maps) | 2656 |
| func_L01_00558F50 | Shared level code | 2648 |
| func_L04_00498D68 | Shared level code | 2576 |
| func_L01_0042F678 | Shared level code | 2520 |
| func_004259F0 | main/.text/0042xxxx | 2492 |
| func_L01_00485140 | Shared level code | 2388 |

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
