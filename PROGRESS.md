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
| Code | 512,756 B | 1,841,700 B | 27.84% `███████░░░░░░░░░░░░░░░░░` |
| Functions | 2,700 | 3,806 | 70.94% `█████████████████░░░░░░░` |
| Fuzzy match | 27.84% | n/a | `███████░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,989 | 5,673 | 87.94% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 56.04% (125,884 / 224,616 B) | 1,228 / 1,377 (89.2%) | 56.04% | 13.20% (9,224 / 69,856 B) | 1,359 / 1,487 |
| OV002 | 30.62% (219,132 / 715,724 B) | 863 / 1,360 (63.5%) | 30.62% | 61.19% (20,904 / 34,164 B) | 1,419 / 1,705 |
| OV003 | 14.96% (87,760 / 586,712 B) | 273 / 547 (49.9%) | 14.96% | 82.87% (53,572 / 64,648 B) | 780 / 904 |
| OV004 | 27.60% (24,724 / 89,584 B) | 113 / 170 (66.5%) | 27.60% | 86.66% (23,748 / 27,404 B) | 726 / 779 |
| OV005 | 19.12% (27,336 / 142,964 B) | 95 / 166 (57.2%) | 19.12% | 87.59% (323,324 / 369,132 B) | 351 / 395 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 61.94% (6,776 / 10,940 B) | 47 / 55 (85.5%) | 61.94% | 93.33% (448 / 480 B) | 67 / 74 |
| OV009 | 41.07% (10,180 / 24,788 B) | 44 / 61 (72.1%) | 41.07% | 99.68% (9,940 / 9,972 B) | 81 / 92 |
| OV001 | 38.09% (5,296 / 13,904 B) | 14 / 21 (66.7%) | 38.09% | 61.79% (4,864 / 7,872 B) | 34 / 43 |
| OV010 | 17.80% (4,476 / 25,144 B) | 16 / 33 (48.5%) | 17.80% | 99.92% (47,864 / 47,904 B) | 68 / 78 |

## Against the whole ROM

2,700 of 3,806 functions (70.94%) and 512,756 of 1,841,700 code bytes (27.84%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
