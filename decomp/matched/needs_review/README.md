# Exact except for padding at the edges - needs a full-build check

These match byte-for-byte for the function body, but the comparison ignored a trailing 0xCDCDCDCD fill word or a leading
instruction that belongs to the previous function in the listing (the same idea as rac4-decomp's leading-word strip).
They are probably right, but they are kept apart and **not counted** in [../../PROGRESS.md](../../PROGRESS.md) until a
real link/build check confirms them.
