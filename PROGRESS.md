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
| Code | 434,228 B | 1,841,700 B | 23.58% `██████░░░░░░░░░░░░░░░░░░` |
| Functions | 2,572 | 3,806 | 67.58% `████████████████░░░░░░░░` |
| Fuzzy match | 23.58% | n/a | `██████░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,861 | 5,512 | 88.19% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 54.14% (121,612 / 224,616 B) | 1,221 / 1,377 (88.7%) | 54.14% | 13.20% (9,224 / 69,856 B) | 1,352 / 1,480 |
| OV002 | 23.53% (168,424 / 715,724 B) | 780 / 1,360 (57.4%) | 23.53% | 61.19% (20,904 / 34,164 B) | 1,336 / 1,594 |
| OV003 | 12.73% (74,700 / 586,712 B) | 252 / 547 (46.1%) | 12.73% | 82.87% (53,572 / 64,648 B) | 759 / 879 |
| OV004 | 24.89% (22,296 / 89,584 B) | 109 / 170 (64.1%) | 24.89% | 86.66% (23,748 / 27,404 B) | 722 / 774 |
| OV005 | 17.34% (24,796 / 142,964 B) | 91 / 166 (54.8%) | 17.34% | 87.59% (323,324 / 369,132 B) | 347 / 391 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 56.20% (6,148 / 10,940 B) | 46 / 55 (83.6%) | 56.20% | 93.33% (448 / 480 B) | 66 / 73 |
| OV009 | 38.63% (9,576 / 24,788 B) | 43 / 61 (70.5%) | 38.63% | 99.68% (9,940 / 9,972 B) | 80 / 92 |
| OV001 | 24.37% (3,388 / 13,904 B) | 11 / 21 (52.4%) | 24.37% | 61.79% (4,864 / 7,872 B) | 31 / 41 |
| OV010 | 8.34% (2,096 / 25,144 B) | 12 / 33 (36.4%) | 8.34% | 99.92% (47,864 / 47,904 B) | 64 / 72 |

## Against the whole ROM

2,572 of 3,806 functions (67.58%) and 434,228 of 1,841,700 code bytes (23.58%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
