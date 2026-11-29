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
| Code | 667,452 B | 1,841,700 B | 36.24% `█████████░░░░░░░░░░░░░░░` |
| Functions | 2,915 | 3,806 | 76.59% `██████████████████░░░░░░` |
| Fuzzy match | 36.24% | n/a | `█████████░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,204 | 5,854 | 88.90% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 59.99% (134,748 / 224,616 B) | 1,240 / 1,377 (90.1%) | 59.99% | 13.20% (9,224 / 69,856 B) | 1,371 / 1,493 |
| OV002 | 45.14% (323,096 / 715,724 B) | 1,008 / 1,360 (74.1%) | 45.14% | 61.19% (20,904 / 34,164 B) | 1,564 / 1,829 |
| OV003 | 18.77% (110,152 / 586,712 B) | 304 / 547 (55.6%) | 18.77% | 82.87% (53,572 / 64,648 B) | 811 / 929 |
| OV004 | 32.41% (29,036 / 89,584 B) | 119 / 170 (70.0%) | 32.41% | 86.66% (23,748 / 27,404 B) | 732 / 788 |
| OV005 | 23.21% (33,184 / 142,964 B) | 103 / 166 (62.0%) | 23.21% | 87.59% (323,324 / 369,132 B) | 359 / 403 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 43.12% (5,996 / 13,904 B) | 15 / 21 (71.4%) | 43.12% | 61.79% (4,864 / 7,872 B) | 35 / 44 |
| OV010 | 35.51% (8,928 / 25,144 B) | 22 / 33 (66.7%) | 35.51% | 99.92% (47,864 / 47,904 B) | 74 / 81 |

## Against the whole ROM

2,915 of 3,806 functions (76.59%) and 667,452 of 1,841,700 code bytes (36.24%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
