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
| Code | 247,632 B | 1,841,700 B | 13.45% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,219 | 3,806 | 58.30% `██████████████░░░░░░░░░░` |
| Fuzzy match | 13.45% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,508 | 5,141 | 87.69% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 47.62% (106,956 / 224,616 B) | 1,195 / 1,377 (86.8%) | 47.62% | 13.20% (9,224 / 69,856 B) | 1,326 / 1,460 |
| OV002 | 10.14% (72,572 / 715,724 B) | 565 / 1,360 (41.5%) | 10.14% | 61.19% (20,904 / 34,164 B) | 1,121 / 1,365 |
| OV003 | 5.13% (30,076 / 586,712 B) | 189 / 547 (34.6%) | 5.13% | 82.87% (53,572 / 64,648 B) | 696 / 806 |
| OV004 | 11.47% (10,272 / 89,584 B) | 90 / 170 (52.9%) | 11.47% | 86.66% (23,748 / 27,404 B) | 703 / 757 |
| OV005 | 9.36% (13,384 / 142,964 B) | 76 / 166 (45.8%) | 9.36% | 87.59% (323,324 / 369,132 B) | 332 / 375 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 27.74% (6,876 / 24,788 B) | 40 / 61 (65.6%) | 27.74% | 99.68% (9,940 / 9,972 B) | 77 / 90 |
| OV001 | 9.00% (1,252 / 13,904 B) | 7 / 21 (33.3%) | 9.00% | 61.79% (4,864 / 7,872 B) | 27 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,219 of 3,806 functions (58.30%) and 247,632 of 1,841,700 code bytes (13.45%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
