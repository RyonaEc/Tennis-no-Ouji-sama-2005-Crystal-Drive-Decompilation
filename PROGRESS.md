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
| Code | 790,600 B | 1,841,700 B | 42.93% `██████████░░░░░░░░░░░░░░` |
| Functions | 3,047 | 3,806 | 80.06% `███████████████████░░░░░` |
| Fuzzy match | 42.93% | n/a | `██████████░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,336 | 5,937 | 89.88% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 63.82% (143,360 / 224,616 B) | 1,249 / 1,377 (90.7%) | 63.82% | 13.20% (9,224 / 69,856 B) | 1,380 / 1,497 |
| OV002 | 55.77% (399,184 / 715,724 B) | 1,090 / 1,360 (80.1%) | 55.77% | 61.19% (20,904 / 34,164 B) | 1,646 / 1,875 |
| OV003 | 22.61% (132,644 / 586,712 B) | 328 / 547 (60.0%) | 22.61% | 82.87% (53,572 / 64,648 B) | 835 / 951 |
| OV004 | 37.40% (33,504 / 89,584 B) | 124 / 170 (72.9%) | 37.40% | 86.66% (23,748 / 27,404 B) | 737 / 793 |
| OV005 | 27.13% (38,788 / 142,964 B) | 109 / 166 (65.7%) | 27.13% | 87.59% (323,324 / 369,132 B) | 365 / 405 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 47.28% (11,888 / 25,144 B) | 25 / 33 (75.8%) | 47.28% | 99.92% (47,864 / 47,904 B) | 77 / 85 |

## Against the whole ROM

3,047 of 3,806 functions (80.06%) and 790,600 of 1,841,700 code bytes (42.93%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
