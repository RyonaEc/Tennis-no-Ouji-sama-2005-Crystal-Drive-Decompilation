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
| Code | 317,260 B | 1,841,700 B | 17.23% `████░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,340 | 3,806 | 61.48% `███████████████░░░░░░░░░` |
| Fuzzy match | 17.23% | n/a | `████░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,629 | 5,312 | 87.14% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 47.88% (107,548 / 224,616 B) | 1,198 / 1,377 (87.0%) | 47.88% | 13.20% (9,224 / 69,856 B) | 1,329 / 1,461 |
| OV002 | 18.72% (133,972 / 715,724 B) | 667 / 1,360 (49.0%) | 18.72% | 61.19% (20,904 / 34,164 B) | 1,223 / 1,515 |
| OV003 | 5.70% (33,456 / 586,712 B) | 196 / 547 (35.8%) | 5.70% | 82.87% (53,572 / 64,648 B) | 703 / 815 |
| OV004 | 13.07% (11,712 / 89,584 B) | 93 / 170 (54.7%) | 13.07% | 86.66% (23,748 / 27,404 B) | 706 / 760 |
| OV005 | 10.68% (15,268 / 142,964 B) | 80 / 166 (48.2%) | 10.68% | 87.59% (323,324 / 369,132 B) | 336 / 380 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 43.77% (4,788 / 10,940 B) | 43 / 55 (78.2%) | 43.77% | 93.33% (448 / 480 B) | 63 / 71 |
| OV009 | 29.39% (7,284 / 24,788 B) | 41 / 61 (67.2%) | 29.39% | 99.68% (9,940 / 9,972 B) | 78 / 91 |
| OV001 | 9.00% (1,252 / 13,904 B) | 7 / 21 (33.3%) | 9.00% | 61.79% (4,864 / 7,872 B) | 27 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,340 of 3,806 functions (61.48%) and 317,260 of 1,841,700 code bytes (17.23%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
