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
| Code | 209,772 B | 1,841,700 B | 11.39% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,089 | 3,806 | 54.89% `█████████████░░░░░░░░░░░` |
| Fuzzy match | 11.39% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,378 | 5,021 | 87.19% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 42.10% (94,560 / 224,616 B) | 1,149 / 1,377 (83.4%) | 42.10% | 13.20% (9,224 / 69,856 B) | 1,280 / 1,430 |
| OV002 | 8.29% (59,364 / 715,724 B) | 521 / 1,360 (38.3%) | 8.29% | 61.19% (20,904 / 34,164 B) | 1,077 / 1,318 |
| OV003 | 4.04% (23,704 / 586,712 B) | 170 / 547 (31.1%) | 4.04% | 82.87% (53,572 / 64,648 B) | 677 / 780 |
| OV004 | 9.58% (8,580 / 89,584 B) | 82 / 170 (48.2%) | 9.58% | 86.66% (23,748 / 27,404 B) | 695 / 751 |
| OV005 | 8.12% (11,604 / 142,964 B) | 70 / 166 (42.2%) | 8.12% | 87.59% (323,324 / 369,132 B) | 326 / 368 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 20.03% (4,964 / 24,788 B) | 34 / 61 (55.7%) | 20.03% | 99.68% (9,940 / 9,972 B) | 71 / 86 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,089 of 3,806 functions (54.89%) and 209,772 of 1,841,700 code bytes (11.39%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
