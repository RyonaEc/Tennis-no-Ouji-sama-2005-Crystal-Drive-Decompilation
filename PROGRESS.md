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
| Code | 870,076 B | 1,841,700 B | 47.24% `███████████░░░░░░░░░░░░░` |
| Functions | 3,115 | 3,806 | 81.84% `████████████████████░░░░` |
| Fuzzy match | 47.24% | n/a | `███████████░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,404 | 5,968 | 90.55% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 65.93% (148,084 / 224,616 B) | 1,253 / 1,377 (91.0%) | 65.93% | 13.20% (9,224 / 69,856 B) | 1,384 / 1,497 |
| OV002 | 60.36% (431,992 / 715,724 B) | 1,118 / 1,360 (82.2%) | 60.36% | 61.19% (20,904 / 34,164 B) | 1,674 / 1,882 |
| OV003 | 26.79% (157,152 / 586,712 B) | 349 / 547 (63.8%) | 26.79% | 82.87% (53,572 / 64,648 B) | 856 / 970 |
| OV004 | 38.64% (34,612 / 89,584 B) | 125 / 170 (73.5%) | 38.64% | 86.66% (23,748 / 27,404 B) | 738 / 793 |
| OV005 | 32.82% (46,916 / 142,964 B) | 116 / 166 (69.9%) | 32.82% | 87.59% (323,324 / 369,132 B) | 372 / 407 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 47.28% (11,888 / 25,144 B) | 25 / 33 (75.8%) | 47.28% | 99.92% (47,864 / 47,904 B) | 77 / 85 |

## Against the whole ROM

3,115 of 3,806 functions (81.84%) and 870,076 of 1,841,700 code bytes (47.24%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
