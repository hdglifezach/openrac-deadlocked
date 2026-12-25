# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-25. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 18965 | 5695256 | 99.57% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 0 | 0 | +0.00% |
| **Together** | **18965** | **5695256** | **99.57%** |
| Still to do | 13 | 24624 | 0.43% |
| All functions | 18978 | 5719880 | 100% |

Of the 9 files in [matched/](matched/), 0 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: 2 - 8 KB: 5, 500 B - 2 KB: 6, under 500 B: 2).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3514448 | 99.5% | 0.00% | 7 |
| core | 2185136 | 99.7% | 0.00% | 6 |
| loader | 20296 | 100.0% | 0.00% | 0 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|
| func_L00_005E1E20 | Shared level code | 6152 |
| func_L05_004901C8 | Shared level code | 3492 |
| func_004259F0 | main/.text/0042xxxx | 2492 |
| func_L01_00485140 | Shared level code | 2388 |
| func_L02_004CA368 | Shared level code | 2064 |
| func_L01_003CD7F0 | Shared level code | 1972 |
| func_0015F4A0 | main/core.text/0015xxxx | 1480 |
| func_L00_0068CCE0 | Shared level code | 1164 |
| func_00446E90 | main/.text/0044xxxx | 1100 |
| func_L01_004ABD38 | Shared level code | 996 |
| func_004EAFB8 | main/.text/004Exxxx | 764 |
| func_0011AC48 | main/core.text/0011xxxx | 436 |
| func_0012E370 | main/core.text/0012xxxx | 124 |

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
