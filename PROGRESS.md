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
| Code | 566,500 B | 1,841,700 B | 30.76% `███████░░░░░░░░░░░░░░░░░` |
| Functions | 2,779 | 3,806 | 73.02% `██████████████████░░░░░░` |
| Fuzzy match | 30.76% | n/a | `███████░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,068 | 5,752 | 88.11% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 56.96% (127,932 / 224,616 B) | 1,231 / 1,377 (89.4%) | 56.96% | 13.20% (9,224 / 69,856 B) | 1,362 / 1,487 |
| OV002 | 35.95% (257,328 / 715,724 B) | 919 / 1,360 (67.6%) | 35.95% | 61.19% (20,904 / 34,164 B) | 1,475 / 1,765 |
| OV003 | 16.46% (96,544 / 586,712 B) | 286 / 547 (52.3%) | 16.46% | 82.87% (53,572 / 64,648 B) | 793 / 914 |
| OV004 | 29.84% (26,732 / 89,584 B) | 116 / 170 (68.2%) | 29.84% | 86.66% (23,748 / 27,404 B) | 729 / 784 |
| OV005 | 19.59% (28,004 / 142,964 B) | 96 / 166 (57.8%) | 19.59% | 87.59% (323,324 / 369,132 B) | 352 / 395 |
| OV006 | 25.45% (1,864 / 7,324 B) | 8 / 16 (50.0%) | 25.45% | 80.25% (136,836 / 170,504 B) | 105 / 117 |
| OV008 | 61.94% (6,776 / 10,940 B) | 47 / 55 (85.5%) | 61.94% | 93.33% (448 / 480 B) | 67 / 74 |
| OV009 | 43.84% (10,868 / 24,788 B) | 45 / 61 (73.8%) | 43.84% | 99.68% (9,940 / 9,972 B) | 82 / 94 |
| OV001 | 38.09% (5,296 / 13,904 B) | 14 / 21 (66.7%) | 38.09% | 61.79% (4,864 / 7,872 B) | 34 / 43 |
| OV010 | 20.51% (5,156 / 25,144 B) | 17 / 33 (51.5%) | 20.51% | 99.92% (47,864 / 47,904 B) | 69 / 79 |

## Against the whole ROM

2,779 of 3,806 functions (73.02%) and 566,500 of 1,841,700 code bytes (30.76%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
