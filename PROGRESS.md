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
| Code | 256,760 B | 1,841,700 B | 13.94% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,237 | 3,806 | 58.78% `██████████████░░░░░░░░░░` |
| Fuzzy match | 13.94% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,526 | 5,171 | 87.53% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 46.15% (103,652 / 224,616 B) | 1,183 / 1,377 (85.9%) | 46.15% | 13.20% (9,224 / 69,856 B) | 1,314 / 1,450 |
| OV002 | 11.86% (84,864 / 715,724 B) | 594 / 1,360 (43.7%) | 11.86% | 61.19% (20,904 / 34,164 B) | 1,150 / 1,414 |
| OV003 | 4.98% (29,204 / 586,712 B) | 188 / 547 (34.4%) | 4.98% | 82.87% (53,572 / 64,648 B) | 695 / 800 |
| OV004 | 11.76% (10,536 / 89,584 B) | 90 / 170 (52.9%) | 11.76% | 86.66% (23,748 / 27,404 B) | 703 / 756 |
| OV005 | 10.71% (15,312 / 142,964 B) | 79 / 166 (47.6%) | 10.71% | 87.59% (323,324 / 369,132 B) | 335 / 375 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 40.44% (4,424 / 10,940 B) | 42 / 55 (76.4%) | 40.44% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 22.54% (5,588 / 24,788 B) | 38 / 61 (62.3%) | 22.54% | 99.68% (9,940 / 9,972 B) | 75 / 87 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,237 of 3,806 functions (58.78%) and 256,760 of 1,841,700 code bytes (13.94%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
