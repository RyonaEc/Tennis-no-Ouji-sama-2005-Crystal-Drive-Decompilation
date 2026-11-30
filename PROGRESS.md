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
| Code | 1,451,356 B | 1,841,700 B | 78.81% `███████████████████░░░░░` |
| Functions | 3,376 | 3,806 | 88.70% `█████████████████████░░░` |
| Fuzzy match | 78.78% | n/a | `███████████████████░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,665 | 6,091 | 93.01% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 78.03% (175,268 / 224,616 B) | 1,267 / 1,377 (92.0%) | 77.81% | 13.20% (9,224 / 69,856 B) | 1,398 / 1,503 |
| OV002 | 87.39% (625,500 / 715,724 B) | 1,206 / 1,360 (88.7%) | 87.39% | 61.19% (20,904 / 34,164 B) | 1,762 / 1,900 |
| OV003 | 70.82% (415,516 / 586,712 B) | 462 / 547 (84.5%) | 70.82% | 82.87% (53,572 / 64,648 B) | 969 / 1,045 |
| OV004 | 71.03% (63,632 / 89,584 B) | 138 / 170 (81.2%) | 71.03% | 86.66% (23,748 / 27,404 B) | 751 / 801 |
| OV005 | 74.13% (105,976 / 142,964 B) | 142 / 166 (85.5%) | 74.13% | 87.59% (323,324 / 369,132 B) | 398 / 419 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 88.66% (21,976 / 24,788 B) | 54 / 61 (88.5%) | 88.66% | 99.68% (9,940 / 9,972 B) | 91 / 97 |
| OV001 | 96.55% (13,424 / 13,904 B) | 19 / 21 (90.5%) | 96.55% | 61.79% (4,864 / 7,872 B) | 39 / 45 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,376 of 3,806 functions (88.70%) and 1,451,356 of 1,841,700 code bytes (78.81%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
