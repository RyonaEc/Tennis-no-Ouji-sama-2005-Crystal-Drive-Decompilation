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
| Code | 819,416 B | 1,841,700 B | 44.49% `███████████░░░░░░░░░░░░░` |
| Functions | 3,073 | 3,806 | 80.74% `███████████████████░░░░░` |
| Fuzzy match | 44.49% | n/a | `███████████░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,362 | 5,948 | 90.15% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 64.34% (144,516 / 224,616 B) | 1,250 / 1,377 (90.8%) | 64.34% | 13.20% (9,224 / 69,856 B) | 1,381 / 1,497 |
| OV002 | 57.16% (409,120 / 715,724 B) | 1,099 / 1,360 (80.8%) | 57.16% | 61.19% (20,904 / 34,164 B) | 1,655 / 1,876 |
| OV003 | 24.51% (143,832 / 586,712 B) | 338 / 547 (61.8%) | 24.51% | 82.87% (53,572 / 64,648 B) | 845 / 959 |
| OV004 | 38.64% (34,612 / 89,584 B) | 125 / 170 (73.5%) | 38.64% | 86.66% (23,748 / 27,404 B) | 738 / 793 |
| OV005 | 29.41% (42,052 / 142,964 B) | 112 / 166 (67.5%) | 29.41% | 87.59% (323,324 / 369,132 B) | 368 / 406 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 55.38% (13,728 / 24,788 B) | 48 / 61 (78.7%) | 55.38% | 99.68% (9,940 / 9,972 B) | 85 / 95 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 47.28% (11,888 / 25,144 B) | 25 / 33 (75.8%) | 47.28% | 99.92% (47,864 / 47,904 B) | 77 / 85 |

## Against the whole ROM

3,073 of 3,806 functions (80.74%) and 819,416 of 1,841,700 code bytes (44.49%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
