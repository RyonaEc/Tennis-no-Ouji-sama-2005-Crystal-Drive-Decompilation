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
| Code | 922,328 B | 1,841,700 B | 50.08% `████████████░░░░░░░░░░░░` |
| Functions | 3,154 | 3,806 | 82.87% `████████████████████░░░░` |
| Fuzzy match | 50.05% | n/a | `████████████░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,443 | 5,992 | 90.84% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 68.60% (154,080 / 224,616 B) | 1,258 / 1,377 (91.4%) | 68.38% | 13.20% (9,224 / 69,856 B) | 1,389 / 1,500 |
| OV002 | 63.02% (451,044 / 715,724 B) | 1,132 / 1,360 (83.2%) | 63.02% | 61.19% (20,904 / 34,164 B) | 1,688 / 1,888 |
| OV003 | 30.25% (177,496 / 586,712 B) | 364 / 547 (66.5%) | 30.25% | 82.87% (53,572 / 64,648 B) | 871 / 981 |
| OV004 | 41.74% (37,388 / 89,584 B) | 127 / 170 (74.7%) | 41.74% | 86.66% (23,748 / 27,404 B) | 740 / 793 |
| OV005 | 34.70% (49,608 / 142,964 B) | 118 / 166 (71.1%) | 34.70% | 87.59% (323,324 / 369,132 B) | 374 / 409 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 52.82% (13,280 / 25,144 B) | 26 / 33 (78.8%) | 52.82% | 99.92% (47,864 / 47,904 B) | 78 / 87 |

## Against the whole ROM

3,154 of 3,806 functions (82.87%) and 922,328 of 1,841,700 code bytes (50.08%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
