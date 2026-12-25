# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-25. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 16888 | 5075436 | 88.70% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 8 | 32 | +0.00% |
| **Together** | **16896** | **5075468** | **88.70%** |
| Still to do | 2141 | 646844 | 11.30% |
| All functions | 19037 | 5722312 | 100% |

Of the 17 files in [matched/](matched/), 0 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: 2 - 8 KB: 71, 500 B - 2 KB: 257, over 8 KB: 6, under 500 B: 1807).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3516824 | 86.9% | 0.00% | 1090 |
| core | 2185192 | 91.4% | 0.00% | 1045 |
| loader | 20296 | 99.3% | 0.00% | 6 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|
| func_00417038 | main/.text/0041xxxx | 13408 |
| func_L05_004D6DC0 | Level 05: Dark Cathedral (and 25) | 12804 |
| func_L00_006AE1E0 | Shared level code | 10676 |
| func_L01_004E0558 | Level 01: Dreadzone Station (and 21) | 10224 |
| func_L04_0049A540 | Shared level code | 8792 |
| func_003F19A0 | main/.text/003Fxxxx | 8024 |
| func_L01_004027A0 | Shared level code | 7596 |
| func_L01_003F5B48 | Shared level code | 7520 |
| func_L01_00441AB0 | Shared level code | 7240 |
| func_L00_00561548 | Level 00: Multiplayer Menu | 6552 |
| func_L00_005E1E20 | Shared level code | 6152 |
| func_0045A7F0 | main/.text/0045xxxx | 6064 |
| func_L01_0048C618 | Shared level code | 6040 |
| func_00433F30 | main/.text/0043xxxx | 5060 |
| func_L01_004F3818 | Shared level code | 5024 |
| func_L01_0044ECC0 | Shared level code | 4424 |
| func_L02_003C6480 | Shared level code | 4328 |
| func_L15_004EAE48 | Level 15: Control Level (and 35) | 4324 |
| func_L01_004C49D0 | Shared level code | 4316 |
| func_L15_004DC498 | Level 15: Control Level (and 35) | 4216 |
| func_00542168 | main/.text/0054xxxx | 4192 |
| func_00403AC8 | main/.text/0040xxxx | 4168 |
| func_L01_0041F948 | Shared level code | 4160 |
| func_00511608 | main/.text/0051xxxx | 4104 |
| func_L01_004AC708 | Shared level code | 3980 |

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
