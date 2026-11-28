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
| Code | 233,624 B | 1,841,700 B | 12.69% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,161 | 3,806 | 56.78% `██████████████░░░░░░░░░░` |
| Fuzzy match | 12.69% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,450 | 5,095 | 87.34% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 44.14% (99,148 / 224,616 B) | 1,167 / 1,377 (84.7%) | 44.14% | 13.20% (9,224 / 69,856 B) | 1,298 / 1,442 |
| OV002 | 10.14% (72,592 / 715,724 B) | 556 / 1,360 (40.9%) | 10.14% | 61.19% (20,904 / 34,164 B) | 1,112 / 1,367 |
| OV003 | 4.39% (25,736 / 586,712 B) | 176 / 547 (32.2%) | 4.39% | 82.87% (53,572 / 64,648 B) | 683 / 785 |
| OV004 | 10.14% (9,084 / 89,584 B) | 85 / 170 (50.0%) | 10.14% | 86.66% (23,748 / 27,404 B) | 698 / 752 |
| OV005 | 10.31% (14,736 / 142,964 B) | 77 / 166 (46.4%) | 10.31% | 87.59% (323,324 / 369,132 B) | 333 / 374 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 37.84% (4,140 / 10,940 B) | 41 / 55 (74.5%) | 37.84% | 93.33% (448 / 480 B) | 61 / 68 |
| OV009 | 21.38% (5,300 / 24,788 B) | 37 / 61 (60.7%) | 21.38% | 99.68% (9,940 / 9,972 B) | 74 / 87 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,161 of 3,806 functions (56.78%) and 233,624 of 1,841,700 code bytes (12.69%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
