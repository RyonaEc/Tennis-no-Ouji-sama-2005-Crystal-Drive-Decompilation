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
| Code | 761,516 B | 1,841,700 B | 41.35% `██████████░░░░░░░░░░░░░░` |
| Functions | 3,019 | 3,806 | 79.32% `███████████████████░░░░░` |
| Fuzzy match | 41.35% | n/a | `██████████░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,308 | 5,921 | 89.65% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 62.90% (141,280 / 224,616 B) | 1,247 / 1,377 (90.6%) | 62.90% | 13.20% (9,224 / 69,856 B) | 1,378 / 1,496 |
| OV002 | 53.59% (383,584 / 715,724 B) | 1,075 / 1,360 (79.0%) | 53.59% | 61.19% (20,904 / 34,164 B) | 1,631 / 1,867 |
| OV003 | 21.55% (126,408 / 586,712 B) | 322 / 547 (58.9%) | 21.55% | 82.87% (53,572 / 64,648 B) | 829 / 945 |
| OV004 | 37.40% (33,504 / 89,584 B) | 124 / 170 (72.9%) | 37.40% | 86.66% (23,748 / 27,404 B) | 737 / 793 |
| OV005 | 25.68% (36,716 / 142,964 B) | 107 / 166 (64.5%) | 25.68% | 87.59% (323,324 / 369,132 B) | 363 / 405 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 43.19% (10,860 / 25,144 B) | 24 / 33 (72.7%) | 43.19% | 99.92% (47,864 / 47,904 B) | 76 / 84 |

## Against the whole ROM

3,019 of 3,806 functions (79.32%) and 761,516 of 1,841,700 code bytes (41.35%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
