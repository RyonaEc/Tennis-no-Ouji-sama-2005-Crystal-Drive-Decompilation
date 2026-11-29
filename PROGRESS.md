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
| Code | 588,960 B | 1,841,700 B | 31.98% `████████░░░░░░░░░░░░░░░░` |
| Functions | 2,811 | 3,806 | 73.86% `██████████████████░░░░░░` |
| Fuzzy match | 31.98% | n/a | `████████░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,100 | 5,777 | 88.28% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 57.27% (128,636 / 224,616 B) | 1,232 / 1,377 (89.5%) | 57.27% | 13.20% (9,224 / 69,856 B) | 1,363 / 1,487 |
| OV002 | 37.92% (271,376 / 715,724 B) | 939 / 1,360 (69.0%) | 37.92% | 61.19% (20,904 / 34,164 B) | 1,495 / 1,779 |
| OV003 | 16.81% (98,640 / 586,712 B) | 289 / 547 (52.8%) | 16.81% | 82.87% (53,572 / 64,648 B) | 796 / 917 |
| OV004 | 29.84% (26,732 / 89,584 B) | 116 / 170 (68.2%) | 29.84% | 86.66% (23,748 / 27,404 B) | 729 / 784 |
| OV005 | 21.06% (30,112 / 142,964 B) | 99 / 166 (59.6%) | 21.06% | 87.59% (323,324 / 369,132 B) | 355 / 400 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 43.12% (5,996 / 13,904 B) | 15 / 21 (71.4%) | 43.12% | 61.79% (4,864 / 7,872 B) | 35 / 44 |
| OV010 | 20.51% (5,156 / 25,144 B) | 17 / 33 (51.5%) | 20.51% | 99.92% (47,864 / 47,904 B) | 69 / 79 |

## Against the whole ROM

2,811 of 3,806 functions (73.86%) and 588,960 of 1,841,700 code bytes (31.98%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
