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
| Code | 940,236 B | 1,841,700 B | 51.05% `████████████░░░░░░░░░░░░` |
| Functions | 3,166 | 3,806 | 83.18% `████████████████████░░░░` |
| Fuzzy match | 51.03% | n/a | `████████████░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,455 | 6,000 | 90.92% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 69.26% (155,580 / 224,616 B) | 1,259 / 1,377 (91.4%) | 69.05% | 13.20% (9,224 / 69,856 B) | 1,390 / 1,500 |
| OV002 | 63.64% (455,480 / 715,724 B) | 1,135 / 1,360 (83.5%) | 63.64% | 61.19% (20,904 / 34,164 B) | 1,691 / 1,889 |
| OV003 | 31.28% (183,516 / 586,712 B) | 368 / 547 (67.3%) | 31.28% | 82.87% (53,572 / 64,648 B) | 875 / 985 |
| OV004 | 45.04% (40,348 / 89,584 B) | 129 / 170 (75.9%) | 45.04% | 86.66% (23,748 / 27,404 B) | 742 / 795 |
| OV005 | 35.73% (51,076 / 142,964 B) | 119 / 166 (71.7%) | 35.73% | 87.59% (323,324 / 369,132 B) | 375 / 410 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 60.24% (8,376 / 13,904 B) | 17 / 21 (81.0%) | 60.24% | 61.79% (4,864 / 7,872 B) | 37 / 44 |
| OV010 | 52.82% (13,280 / 25,144 B) | 26 / 33 (78.8%) | 52.82% | 99.92% (47,864 / 47,904 B) | 78 / 87 |

## Against the whole ROM

3,166 of 3,806 functions (83.18%) and 940,236 of 1,841,700 code bytes (51.05%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
