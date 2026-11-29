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
| Code | 852,720 B | 1,841,700 B | 46.30% `███████████░░░░░░░░░░░░░` |
| Functions | 3,101 | 3,806 | 81.48% `████████████████████░░░░` |
| Fuzzy match | 46.30% | n/a | `███████████░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,390 | 5,962 | 90.41% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 65.38% (146,852 / 224,616 B) | 1,252 / 1,377 (90.9%) | 65.38% | 13.20% (9,224 / 69,856 B) | 1,383 / 1,497 |
| OV002 | 59.32% (424,584 / 715,724 B) | 1,112 / 1,360 (81.8%) | 59.32% | 61.19% (20,904 / 34,164 B) | 1,668 / 1,880 |
| OV003 | 25.94% (152,172 / 586,712 B) | 345 / 547 (63.1%) | 25.94% | 82.87% (53,572 / 64,648 B) | 852 / 967 |
| OV004 | 38.64% (34,612 / 89,584 B) | 125 / 170 (73.5%) | 38.64% | 86.66% (23,748 / 27,404 B) | 738 / 793 |
| OV005 | 31.94% (45,664 / 142,964 B) | 115 / 166 (69.3%) | 31.94% | 87.59% (323,324 / 369,132 B) | 371 / 407 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 69.71% (17,280 / 24,788 B) | 51 / 61 (83.6%) | 69.71% | 99.68% (9,940 / 9,972 B) | 88 / 96 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 47.28% (11,888 / 25,144 B) | 25 / 33 (75.8%) | 47.28% | 99.92% (47,864 / 47,904 B) | 77 / 85 |

## Against the whole ROM

3,101 of 3,806 functions (81.48%) and 852,720 of 1,841,700 code bytes (46.30%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
