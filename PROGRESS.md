# Progress

The matching C sources are compiled with `mwccarm` 1.2/b56 and linked back into the original addresses. The rebuild is byte-identical to the retail ROM:

```
Target: 9eec3248d3569eba8abcb3244adcbdf01a5ea424
rebuilt: 9eec3248d3569eba8abcb3244adcbdf01a5ea424  -> OK
```

The figures come from `ninja report` (objdiff). A complete unit has its whole body in matching C; gap units are still delinked assembly.

## Overall

| Metric | Matched | Total | Progress |
|---|---:|---:|---|
| Code | 409,028 B | 1,841,700 B | 22.21% `█████░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,525 | 3,806 | 66.34% `████████████████░░░░░░░░` |
| Fuzzy match | 22.21% | n/a | `█████░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,814 | 5,461 | 88.15% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 52.96% (118,948 / 224,616 B) | 1,216 / 1,377 (88.3%) | 52.96% | 13.20% (9,224 / 69,856 B) | 1,347 / 1,477 |
| OV002 | 21.43% (153,348 / 715,724 B) | 752 / 1,360 (55.3%) | 21.43% | 61.19% (20,904 / 34,164 B) | 1,308 / 1,567 |
| OV003 | 12.00% (70,428 / 586,712 B) | 244 / 547 (44.6%) | 12.00% | 82.87% (53,572 / 64,648 B) | 751 / 866 |
| OV004 | 24.89% (22,296 / 89,584 B) | 109 / 170 (64.1%) | 24.89% | 86.66% (23,748 / 27,404 B) | 722 / 774 |
| OV005 | 17.34% (24,796 / 142,964 B) | 91 / 166 (54.8%) | 17.34% | 87.59% (323,324 / 369,132 B) | 347 / 391 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 46.40% (5,076 / 10,940 B) | 44 / 55 (80.0%) | 46.40% | 93.33% (448 / 480 B) | 64 / 71 |
| OV009 | 36.52% (9,052 / 24,788 B) | 42 / 61 (68.9%) | 36.52% | 99.68% (9,940 / 9,972 B) | 79 / 91 |
| OV001 | 16.69% (2,320 / 13,904 B) | 9 / 21 (42.9%) | 16.69% | 61.79% (4,864 / 7,872 B) | 29 / 38 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,525 of 3,806 functions (66.34%) and 409,028 of 1,841,700 code bytes (22.21%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
