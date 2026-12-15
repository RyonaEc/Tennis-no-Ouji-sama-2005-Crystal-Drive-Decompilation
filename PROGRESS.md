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
| Code | 383,872 B | 1,841,700 B | 20.84% `█████░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,361 | 3,806 | 62.03% `███████████████░░░░░░░░░` |
| Fuzzy match | 20.84% | n/a | `█████░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,650 | 5,333 | 87.19% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 47.94% (107,680 / 224,616 B) | 1,199 / 1,377 (87.1%) | 47.94% | 13.20% (9,224 / 69,856 B) | 1,330 / 1,462 |
| OV002 | 20.49% (146,672 / 715,724 B) | 671 / 1,360 (49.3%) | 20.49% | 61.19% (20,904 / 34,164 B) | 1,227 / 1,520 |
| OV003 | 11.54% (67,728 / 586,712 B) | 207 / 547 (37.8%) | 11.54% | 82.87% (53,572 / 64,648 B) | 714 / 827 |
| OV004 | 13.07% (11,712 / 89,584 B) | 93 / 170 (54.7%) | 13.07% | 86.66% (23,748 / 27,404 B) | 706 / 760 |
| OV005 | 24.33% (34,776 / 142,964 B) | 85 / 166 (51.2%) | 24.33% | 87.59% (323,324 / 369,132 B) | 341 / 383 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 43.77% (4,788 / 10,940 B) | 43 / 55 (78.2%) | 43.77% | 93.33% (448 / 480 B) | 63 / 71 |
| OV009 | 29.39% (7,284 / 24,788 B) | 41 / 61 (67.2%) | 29.39% | 99.68% (9,940 / 9,972 B) | 78 / 91 |
| OV001 | 9.00% (1,252 / 13,904 B) | 7 / 21 (33.3%) | 9.00% | 61.79% (4,864 / 7,872 B) | 27 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,361 of 3,806 functions (62.03%) and 383,872 of 1,841,700 code bytes (20.84%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
