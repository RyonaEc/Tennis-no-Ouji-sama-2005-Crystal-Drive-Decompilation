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
| Code | 346,024 B | 1,841,700 B | 18.79% `█████░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,352 | 3,806 | 61.80% `███████████████░░░░░░░░░` |
| Fuzzy match | 18.79% | n/a | `█████░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,641 | 5,319 | 87.25% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 49.46% (111,088 / 224,616 B) | 1,194 / 1,377 (86.7%) | 49.46% | 13.20% (9,224 / 69,856 B) | 1,325 / 1,464 |
| OV002 | 16.28% (116,536 / 715,724 B) | 651 / 1,360 (47.9%) | 16.28% | 61.19% (20,904 / 34,164 B) | 1,207 / 1,486 |
| OV003 | 10.28% (60,304 / 586,712 B) | 216 / 547 (39.5%) | 10.28% | 82.87% (53,572 / 64,648 B) | 723 / 838 |
| OV004 | 21.16% (18,960 / 89,584 B) | 100 / 170 (58.8%) | 21.16% | 86.66% (23,748 / 27,404 B) | 713 / 767 |
| OV005 | 15.35% (21,948 / 142,964 B) | 83 / 166 (50.0%) | 15.35% | 87.59% (323,324 / 369,132 B) | 339 / 382 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 35.19% (8,724 / 24,788 B) | 41 / 61 (67.2%) | 35.19% | 99.68% (9,940 / 9,972 B) | 78 / 90 |
| OV001 | 9.44% (1,312 / 13,904 B) | 7 / 21 (33.3%) | 9.44% | 61.79% (4,864 / 7,872 B) | 27 / 37 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,352 of 3,806 functions (61.80%) and 346,024 of 1,841,700 code bytes (18.79%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
