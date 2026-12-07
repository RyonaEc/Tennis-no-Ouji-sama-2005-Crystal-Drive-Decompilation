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
| Code | 232,604 B | 1,841,700 B | 12.63% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,165 | 3,806 | 56.88% `██████████████░░░░░░░░░░` |
| Fuzzy match | 12.63% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,454 | 5,096 | 87.40% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 44.82% (100,672 / 224,616 B) | 1,175 / 1,377 (85.3%) | 44.82% | 13.20% (9,224 / 69,856 B) | 1,306 / 1,448 |
| OV002 | 9.24% (66,116 / 715,724 B) | 543 / 1,360 (39.9%) | 9.24% | 61.19% (20,904 / 34,164 B) | 1,099 / 1,345 |
| OV003 | 4.99% (29,268 / 586,712 B) | 185 / 547 (33.8%) | 4.99% | 82.87% (53,572 / 64,648 B) | 692 / 800 |
| OV004 | 11.03% (9,880 / 89,584 B) | 87 / 170 (51.2%) | 11.03% | 86.66% (23,748 / 27,404 B) | 700 / 755 |
| OV005 | 8.95% (12,792 / 142,964 B) | 73 / 166 (44.0%) | 8.95% | 87.59% (323,324 / 369,132 B) | 329 / 371 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 25.74% (6,380 / 24,788 B) | 38 / 61 (62.3%) | 25.74% | 99.68% (9,940 / 9,972 B) | 75 / 89 |
| OV001 | 9.00% (1,252 / 13,904 B) | 7 / 21 (33.3%) | 9.00% | 61.79% (4,864 / 7,872 B) | 27 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,165 of 3,806 functions (56.88%) and 232,604 of 1,841,700 code bytes (12.63%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
