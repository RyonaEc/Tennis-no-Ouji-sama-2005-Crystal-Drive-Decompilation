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
| Code | 228,456 B | 1,841,700 B | 12.40% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,152 | 3,806 | 56.54% `██████████████░░░░░░░░░░` |
| Fuzzy match | 12.40% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,441 | 5,083 | 87.37% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 44.57% (100,108 / 224,616 B) | 1,173 / 1,377 (85.2%) | 44.57% | 13.20% (9,224 / 69,856 B) | 1,304 / 1,448 |
| OV002 | 9.04% (64,732 / 715,724 B) | 539 / 1,360 (39.6%) | 9.04% | 61.19% (20,904 / 34,164 B) | 1,095 / 1,342 |
| OV003 | 4.67% (27,424 / 586,712 B) | 180 / 547 (32.9%) | 4.67% | 82.87% (53,572 / 64,648 B) | 687 / 792 |
| OV004 | 10.63% (9,524 / 89,584 B) | 85 / 170 (50.0%) | 10.63% | 86.66% (23,748 / 27,404 B) | 698 / 753 |
| OV005 | 8.95% (12,792 / 142,964 B) | 73 / 166 (44.0%) | 8.95% | 87.59% (323,324 / 369,132 B) | 329 / 371 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 25.74% (6,380 / 24,788 B) | 38 / 61 (62.3%) | 25.74% | 99.68% (9,940 / 9,972 B) | 75 / 89 |
| OV001 | 9.00% (1,252 / 13,904 B) | 7 / 21 (33.3%) | 9.00% | 61.79% (4,864 / 7,872 B) | 27 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,152 of 3,806 functions (56.54%) and 228,456 of 1,841,700 code bytes (12.40%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
