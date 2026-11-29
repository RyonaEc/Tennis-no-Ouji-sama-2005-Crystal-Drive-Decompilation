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
| Code | 835,840 B | 1,841,700 B | 45.38% `███████████░░░░░░░░░░░░░` |
| Functions | 3,087 | 3,806 | 81.11% `███████████████████░░░░░` |
| Fuzzy match | 45.38% | n/a | `███████████░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,376 | 5,955 | 90.28% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 65.38% (146,852 / 224,616 B) | 1,252 / 1,377 (90.9%) | 65.38% | 13.20% (9,224 / 69,856 B) | 1,383 / 1,497 |
| OV002 | 58.31% (417,352 / 715,724 B) | 1,106 / 1,360 (81.3%) | 58.31% | 61.19% (20,904 / 34,164 B) | 1,662 / 1,878 |
| OV003 | 25.11% (147,336 / 586,712 B) | 341 / 547 (62.3%) | 25.11% | 82.87% (53,572 / 64,648 B) | 848 / 963 |
| OV004 | 38.64% (34,612 / 89,584 B) | 125 / 170 (73.5%) | 38.64% | 86.66% (23,748 / 27,404 B) | 738 / 793 |
| OV005 | 29.41% (42,052 / 142,964 B) | 112 / 166 (67.5%) | 29.41% | 87.59% (323,324 / 369,132 B) | 368 / 406 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 64.87% (16,080 / 24,788 B) | 50 / 61 (82.0%) | 64.87% | 99.68% (9,940 / 9,972 B) | 87 / 96 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 47.28% (11,888 / 25,144 B) | 25 / 33 (75.8%) | 47.28% | 99.92% (47,864 / 47,904 B) | 77 / 85 |

## Against the whole ROM

3,087 of 3,806 functions (81.11%) and 835,840 of 1,841,700 code bytes (45.38%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
