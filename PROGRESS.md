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
| Code | 250,884 B | 1,841,700 B | 13.62% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,217 | 3,806 | 58.25% `██████████████░░░░░░░░░░` |
| Fuzzy match | 13.62% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,506 | 5,150 | 87.50% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 45.88% (103,060 / 224,616 B) | 1,181 / 1,377 (85.8%) | 45.88% | 13.20% (9,224 / 69,856 B) | 1,312 / 1,448 |
| OV002 | 11.45% (81,932 / 715,724 B) | 584 / 1,360 (42.9%) | 11.45% | 61.19% (20,904 / 34,164 B) | 1,140 / 1,401 |
| OV003 | 4.68% (27,444 / 586,712 B) | 182 / 547 (33.3%) | 4.68% | 82.87% (53,572 / 64,648 B) | 689 / 796 |
| OV004 | 11.10% (9,944 / 89,584 B) | 88 / 170 (51.8%) | 11.10% | 86.66% (23,748 / 27,404 B) | 701 / 754 |
| OV005 | 10.71% (15,312 / 142,964 B) | 79 / 166 (47.6%) | 10.71% | 87.59% (323,324 / 369,132 B) | 335 / 375 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 40.44% (4,424 / 10,940 B) | 42 / 55 (76.4%) | 40.44% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 22.54% (5,588 / 24,788 B) | 38 / 61 (62.3%) | 22.54% | 99.68% (9,940 / 9,972 B) | 75 / 87 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,217 of 3,806 functions (58.25%) and 250,884 of 1,841,700 code bytes (13.62%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
