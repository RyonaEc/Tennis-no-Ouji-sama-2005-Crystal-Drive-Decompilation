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
| Code | 448,988 B | 1,841,700 B | 24.38% `██████░░░░░░░░░░░░░░░░░░` |
| Functions | 2,463 | 3,806 | 64.71% `████████████████░░░░░░░░` |
| Fuzzy match | 24.38% | n/a | `██████░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,752 | 5,438 | 87.39% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 48.48% (108,904 / 224,616 B) | 1,203 / 1,377 (87.4%) | 48.48% | 13.20% (9,224 / 69,856 B) | 1,334 / 1,465 |
| OV002 | 28.72% (205,564 / 715,724 B) | 759 / 1,360 (55.8%) | 28.72% | 61.19% (20,904 / 34,164 B) | 1,315 / 1,613 |
| OV003 | 11.82% (69,352 / 586,712 B) | 209 / 547 (38.2%) | 11.82% | 82.87% (53,572 / 64,648 B) | 716 / 829 |
| OV004 | 13.19% (11,812 / 89,584 B) | 94 / 170 (55.3%) | 13.19% | 86.66% (23,748 / 27,404 B) | 707 / 761 |
| OV005 | 24.33% (34,776 / 142,964 B) | 85 / 166 (51.2%) | 24.33% | 87.59% (323,324 / 369,132 B) | 341 / 383 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 63.55% (6,952 / 10,940 B) | 47 / 55 (85.5%) | 63.55% | 93.33% (448 / 480 B) | 67 / 73 |
| OV009 | 29.39% (7,284 / 24,788 B) | 41 / 61 (67.2%) | 29.39% | 99.68% (9,940 / 9,972 B) | 78 / 91 |
| OV001 | 10.07% (1,400 / 13,904 B) | 8 / 21 (38.1%) | 10.07% | 61.79% (4,864 / 7,872 B) | 28 / 36 |
| OV010 | 8.92% (2,244 / 25,144 B) | 12 / 33 (36.4%) | 8.92% | 99.92% (47,864 / 47,904 B) | 64 / 73 |

## Against the whole ROM

2,463 of 3,806 functions (64.71%) and 448,988 of 1,841,700 code bytes (24.38%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
