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
| Code | 697,028 B | 1,841,700 B | 37.85% `█████████░░░░░░░░░░░░░░░` |
| Functions | 2,950 | 3,806 | 77.51% `███████████████████░░░░░` |
| Fuzzy match | 37.85% | n/a | `█████████░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,239 | 5,881 | 89.08% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 60.36% (135,584 / 224,616 B) | 1,241 / 1,377 (90.1%) | 60.36% | 13.20% (9,224 / 69,856 B) | 1,372 / 1,493 |
| OV002 | 48.10% (344,256 / 715,724 B) | 1,033 / 1,360 (76.0%) | 48.10% | 61.19% (20,904 / 34,164 B) | 1,589 / 1,845 |
| OV003 | 19.64% (115,220 / 586,712 B) | 310 / 547 (56.7%) | 19.64% | 82.87% (53,572 / 64,648 B) | 817 / 937 |
| OV004 | 33.35% (29,876 / 89,584 B) | 120 / 170 (70.6%) | 33.35% | 86.66% (23,748 / 27,404 B) | 733 / 790 |
| OV005 | 23.78% (34,000 / 142,964 B) | 104 / 166 (62.7%) | 23.78% | 87.59% (323,324 / 369,132 B) | 360 / 404 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 49.28% (6,852 / 13,904 B) | 16 / 21 (76.2%) | 49.28% | 61.79% (4,864 / 7,872 B) | 36 / 44 |
| OV010 | 35.51% (8,928 / 25,144 B) | 22 / 33 (66.7%) | 35.51% | 99.92% (47,864 / 47,904 B) | 74 / 81 |

## Against the whole ROM

2,950 of 3,806 functions (77.51%) and 697,028 of 1,841,700 code bytes (37.85%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
