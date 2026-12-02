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
| Code | 215,388 B | 1,841,700 B | 11.70% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,107 | 3,806 | 55.36% `█████████████░░░░░░░░░░░` |
| Fuzzy match | 11.70% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,396 | 5,034 | 87.33% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 43.65% (98,052 / 224,616 B) | 1,160 / 1,377 (84.2%) | 43.65% | 13.20% (9,224 / 69,856 B) | 1,291 / 1,437 |
| OV002 | 8.32% (59,580 / 715,724 B) | 522 / 1,360 (38.4%) | 8.32% | 61.19% (20,904 / 34,164 B) | 1,078 / 1,320 |
| OV003 | 4.16% (24,392 / 586,712 B) | 172 / 547 (31.4%) | 4.16% | 82.87% (53,572 / 64,648 B) | 679 / 780 |
| OV004 | 9.99% (8,952 / 89,584 B) | 83 / 170 (48.8%) | 9.99% | 86.66% (23,748 / 27,404 B) | 696 / 752 |
| OV005 | 8.36% (11,948 / 142,964 B) | 71 / 166 (42.8%) | 8.36% | 87.59% (323,324 / 369,132 B) | 327 / 369 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 22.06% (5,468 / 24,788 B) | 36 / 61 (59.0%) | 22.06% | 99.68% (9,940 / 9,972 B) | 73 / 88 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,107 of 3,806 functions (55.36%) and 215,388 of 1,841,700 code bytes (11.70%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
