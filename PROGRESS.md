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
| Code | 722,140 B | 1,841,700 B | 39.21% `█████████░░░░░░░░░░░░░░░` |
| Functions | 2,978 | 3,806 | 78.24% `███████████████████░░░░░` |
| Fuzzy match | 39.21% | n/a | `█████████░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,267 | 5,901 | 89.26% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 61.18% (137,420 / 224,616 B) | 1,243 / 1,377 (90.3%) | 61.18% | 13.20% (9,224 / 69,856 B) | 1,374 / 1,495 |
| OV002 | 50.23% (359,476 / 715,724 B) | 1,050 / 1,360 (77.2%) | 50.23% | 61.19% (20,904 / 34,164 B) | 1,606 / 1,856 |
| OV003 | 20.40% (119,704 / 586,712 B) | 315 / 547 (57.6%) | 20.40% | 82.87% (53,572 / 64,648 B) | 822 / 941 |
| OV004 | 36.36% (32,572 / 89,584 B) | 123 / 170 (72.4%) | 36.36% | 86.66% (23,748 / 27,404 B) | 736 / 792 |
| OV005 | 24.39% (34,876 / 142,964 B) | 105 / 166 (63.3%) | 24.39% | 87.59% (323,324 / 369,132 B) | 361 / 405 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 35.51% (8,928 / 25,144 B) | 22 / 33 (66.7%) | 35.51% | 99.92% (47,864 / 47,904 B) | 74 / 81 |

## Against the whole ROM

2,978 of 3,806 functions (78.24%) and 722,140 of 1,841,700 code bytes (39.21%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
