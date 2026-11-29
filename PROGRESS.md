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
| Code | 748,628 B | 1,841,700 B | 40.65% `██████████░░░░░░░░░░░░░░` |
| Functions | 3,006 | 3,806 | 78.98% `███████████████████░░░░░` |
| Fuzzy match | 40.65% | n/a | `██████████░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,295 | 5,913 | 89.55% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 62.46% (140,288 / 224,616 B) | 1,246 / 1,377 (90.5%) | 62.46% | 13.20% (9,224 / 69,856 B) | 1,377 / 1,495 |
| OV002 | 52.35% (374,664 / 715,724 B) | 1,066 / 1,360 (78.4%) | 52.35% | 61.19% (20,904 / 34,164 B) | 1,622 / 1,862 |
| OV003 | 21.21% (124,428 / 586,712 B) | 320 / 547 (58.5%) | 21.21% | 82.87% (53,572 / 64,648 B) | 827 / 944 |
| OV004 | 37.40% (33,504 / 89,584 B) | 124 / 170 (72.9%) | 37.40% | 86.66% (23,748 / 27,404 B) | 737 / 793 |
| OV005 | 25.68% (36,716 / 142,964 B) | 107 / 166 (64.5%) | 25.68% | 87.59% (323,324 / 369,132 B) | 363 / 405 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 39.23% (9,864 / 25,144 B) | 23 / 33 (69.7%) | 39.23% | 99.92% (47,864 / 47,904 B) | 75 / 83 |

## Against the whole ROM

3,006 of 3,806 functions (78.98%) and 748,628 of 1,841,700 code bytes (40.65%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
