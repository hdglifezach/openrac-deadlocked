# Deadlocked decomp progress: OpenRAC rac4-decomp vs. the matches here

Made by `decomp/tools/make_progress.py` from rac4-decomp's published progress report (its `progress` branch) on 2026-12-25. Every function is listed in [functions.csv](functions.csv) with its status.

| | functions | code (bytes) | share of all code |
|---|---:|---:|---:|
| Matched in rac4-decomp | 18978 | 5719880 | 100.00% |
| Matched here, not yet in rac4-decomp ([matched/](matched/)) | 0 | 0 | +0.00% |
| **Together** | **18978** | **5719880** | **100.00%** |
| Still to do | 0 | 0 | 0.00% |
| All functions | 18978 | 5719880 | 100% |

Of the 9 files in [matched/](matched/), 0 have since been matched in rac4-decomp too (done there in parallel); they count as upstream above.

So the game is **not** fully decompiled yet: about a quarter of its code is matched. Most matched functions are small; what is left is mostly large functions (sizes of the ones still to do: ).

## By area

| area | code | matched upstream | matched here | functions still to do |
|---|---:|---:|---:|---:|
| level_code | 3514448 | 100.0% | 0.00% | 0 |
| core | 2185136 | 100.0% | 0.00% | 0 |
| loader | 20296 | 100.0% | 0.00% | 0 |

## Biggest functions still to do

| function | unit | size |
|---|---|---:|

"Matched upstream" counts what rac4-decomp's own report counts as 100%; "matched here" are the files in [matched/](matched/) (checked byte-for-byte with rac4-decomp's `try_func`, not yet merged there). Functions only in our list but missing from the report (renamed or split upstream) are not counted.
