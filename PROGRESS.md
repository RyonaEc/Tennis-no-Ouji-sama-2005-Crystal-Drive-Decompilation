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
| Code | 310,820 B | 1,841,700 B | 16.88% `████░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,317 | 3,806 | 60.88% `███████████████░░░░░░░░░` |
| Fuzzy match | 16.88% | n/a | `████░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,606 | 5,282 | 87.20% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 48.77% (109,540 / 224,616 B) | 1,189 / 1,377 (86.3%) | 48.77% | 13.20% (9,224 / 69,856 B) | 1,320 / 1,459 |
| OV002 | 15.27% (109,264 / 715,724 B) | 634 / 1,360 (46.6%) | 15.27% | 61.19% (20,904 / 34,164 B) | 1,190 / 1,471 |
| OV003 | 6.75% (39,576 / 586,712 B) | 205 / 547 (37.5%) | 6.75% | 82.87% (53,572 / 64,648 B) | 712 / 823 |
| OV004 | 21.16% (18,960 / 89,584 B) | 100 / 170 (58.8%) | 21.16% | 86.66% (23,748 / 27,404 B) | 713 / 767 |
| OV005 | 13.08% (18,704 / 142,964 B) | 82 / 166 (49.4%) | 13.08% | 87.59% (323,324 / 369,132 B) | 338 / 381 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 25.46% (6,312 / 24,788 B) | 40 / 61 (65.6%) | 25.46% | 99.68% (9,940 / 9,972 B) | 77 / 89 |
| OV001 | 9.44% (1,312 / 13,904 B) | 7 / 21 (33.3%) | 9.44% | 61.79% (4,864 / 7,872 B) | 27 / 37 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,317 of 3,806 functions (60.88%) and 310,820 of 1,841,700 code bytes (16.88%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
