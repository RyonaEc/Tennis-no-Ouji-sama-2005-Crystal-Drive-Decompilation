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
| Code | 207,972 B | 1,841,700 B | 11.29% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,081 | 3,806 | 54.68% `█████████████░░░░░░░░░░░` |
| Fuzzy match | 11.29% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,370 | 5,012 | 87.19% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 42.05% (94,452 / 224,616 B) | 1,148 / 1,377 (83.4%) | 42.05% | 13.20% (9,224 / 69,856 B) | 1,279 / 1,430 |
| OV002 | 8.25% (59,036 / 715,724 B) | 519 / 1,360 (38.2%) | 8.25% | 61.19% (20,904 / 34,164 B) | 1,075 / 1,315 |
| OV003 | 4.01% (23,544 / 586,712 B) | 169 / 547 (30.9%) | 4.01% | 82.87% (53,572 / 64,648 B) | 676 / 778 |
| OV004 | 9.38% (8,404 / 89,584 B) | 81 / 170 (47.6%) | 9.38% | 86.66% (23,748 / 27,404 B) | 694 / 750 |
| OV005 | 7.80% (11,152 / 142,964 B) | 69 / 166 (41.6%) | 7.80% | 87.59% (323,324 / 369,132 B) | 325 / 367 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 37.84% (4,140 / 10,940 B) | 41 / 55 (74.5%) | 37.84% | 93.33% (448 / 480 B) | 61 / 68 |
| OV009 | 18.20% (4,512 / 24,788 B) | 33 / 61 (54.1%) | 18.20% | 99.68% (9,940 / 9,972 B) | 70 / 85 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,081 of 3,806 functions (54.68%) and 207,972 of 1,841,700 code bytes (11.29%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
