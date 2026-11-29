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
| Code | 271,376 B | 1,841,700 B | 14.74% `████░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,277 | 3,806 | 59.83% `██████████████░░░░░░░░░░` |
| Fuzzy match | 14.74% | n/a | `████░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,566 | 5,223 | 87.42% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 46.66% (104,816 / 224,616 B) | 1,186 / 1,377 (86.1%) | 46.66% | 13.20% (9,224 / 69,856 B) | 1,317 / 1,454 |
| OV002 | 12.66% (90,640 / 715,724 B) | 611 / 1,360 (44.9%) | 12.66% | 61.19% (20,904 / 34,164 B) | 1,167 / 1,437 |
| OV003 | 5.79% (33,952 / 586,712 B) | 200 / 547 (36.6%) | 5.79% | 82.87% (53,572 / 64,648 B) | 707 / 816 |
| OV004 | 13.40% (12,004 / 89,584 B) | 94 / 170 (55.3%) | 13.40% | 86.66% (23,748 / 27,404 B) | 707 / 760 |
| OV005 | 11.02% (15,748 / 142,964 B) | 80 / 166 (48.2%) | 11.02% | 87.59% (323,324 / 369,132 B) | 336 / 377 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 25.46% (6,312 / 24,788 B) | 40 / 61 (65.6%) | 25.46% | 99.68% (9,940 / 9,972 B) | 77 / 89 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,277 of 3,806 functions (59.83%) and 271,376 of 1,841,700 code bytes (14.74%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
