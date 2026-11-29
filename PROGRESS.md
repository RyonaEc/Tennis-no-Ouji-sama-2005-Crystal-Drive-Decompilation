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
| Code | 262,808 B | 1,841,700 B | 14.27% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,257 | 3,806 | 59.30% `██████████████░░░░░░░░░░` |
| Fuzzy match | 14.27% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,546 | 5,195 | 87.51% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 46.28% (103,956 / 224,616 B) | 1,184 / 1,377 (86.0%) | 46.28% | 13.20% (9,224 / 69,856 B) | 1,315 / 1,451 |
| OV002 | 12.37% (88,500 / 715,724 B) | 606 / 1,360 (44.6%) | 12.37% | 61.19% (20,904 / 34,164 B) | 1,162 / 1,428 |
| OV003 | 5.13% (30,108 / 586,712 B) | 191 / 547 (34.9%) | 5.13% | 82.87% (53,572 / 64,648 B) | 698 / 805 |
| OV004 | 12.44% (11,140 / 89,584 B) | 92 / 170 (54.1%) | 12.44% | 86.66% (23,748 / 27,404 B) | 705 / 758 |
| OV005 | 10.71% (15,312 / 142,964 B) | 79 / 166 (47.6%) | 10.71% | 87.59% (323,324 / 369,132 B) | 335 / 375 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 23.75% (5,888 / 24,788 B) | 39 / 61 (63.9%) | 23.75% | 99.68% (9,940 / 9,972 B) | 76 / 88 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,257 of 3,806 functions (59.30%) and 262,808 of 1,841,700 code bytes (14.27%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
