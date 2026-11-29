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
| Code | 279,900 B | 1,841,700 B | 15.20% `████░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,292 | 3,806 | 60.22% `██████████████░░░░░░░░░░` |
| Fuzzy match | 15.20% | n/a | `████░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,581 | 5,246 | 87.32% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 46.66% (104,816 / 224,616 B) | 1,186 / 1,377 (86.1%) | 46.66% | 13.20% (9,224 / 69,856 B) | 1,317 / 1,454 |
| OV002 | 13.62% (97,472 / 715,724 B) | 623 / 1,360 (45.8%) | 13.62% | 61.19% (20,904 / 34,164 B) | 1,179 / 1,456 |
| OV003 | 5.88% (34,512 / 586,712 B) | 201 / 547 (36.7%) | 5.88% | 82.87% (53,572 / 64,648 B) | 708 / 817 |
| OV004 | 14.04% (12,576 / 89,584 B) | 95 / 170 (55.9%) | 14.04% | 86.66% (23,748 / 27,404 B) | 708 / 761 |
| OV005 | 11.02% (15,748 / 142,964 B) | 80 / 166 (48.2%) | 11.02% | 87.59% (323,324 / 369,132 B) | 336 / 377 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 25.46% (6,312 / 24,788 B) | 40 / 61 (65.6%) | 25.46% | 99.68% (9,940 / 9,972 B) | 77 / 89 |
| OV001 | 9.44% (1,312 / 13,904 B) | 7 / 21 (33.3%) | 9.44% | 61.79% (4,864 / 7,872 B) | 27 / 37 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,292 of 3,806 functions (60.22%) and 279,900 of 1,841,700 code bytes (15.20%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
