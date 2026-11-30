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
| Code | 1,654,444 B | 1,841,700 B | 89.83% `██████████████████████░░` |
| Functions | 3,455 | 3,806 | 90.78% `██████████████████████░░` |
| Fuzzy match | 89.81% | n/a | `██████████████████████░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,744 | 6,118 | 93.89% `███████████████████████░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 79.40% (178,344 / 224,616 B) | 1,274 / 1,377 (92.5%) | 79.18% | 13.20% (9,224 / 69,856 B) | 1,405 / 1,504 |
| OV002 | 94.72% (677,964 / 715,724 B) | 1,228 / 1,360 (90.3%) | 94.72% | 61.19% (20,904 / 34,164 B) | 1,784 / 1,909 |
| OV003 | 89.37% (524,372 / 586,712 B) | 493 / 547 (90.1%) | 89.37% | 82.87% (53,572 / 64,648 B) | 1,000 / 1,054 |
| OV004 | 83.26% (74,592 / 89,584 B) | 142 / 170 (83.5%) | 83.26% | 86.66% (23,748 / 27,404 B) | 755 / 801 |
| OV005 | 85.94% (122,864 / 142,964 B) | 150 / 166 (90.4%) | 85.94% | 87.59% (323,324 / 369,132 B) | 406 / 424 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 95.80% (23,748 / 24,788 B) | 58 / 61 (95.1%) | 95.80% | 99.68% (9,940 / 9,972 B) | 95 / 99 |
| OV001 | 96.55% (13,424 / 13,904 B) | 19 / 21 (90.5%) | 96.55% | 61.79% (4,864 / 7,872 B) | 39 / 45 |
| OV010 | 95.48% (24,008 / 25,144 B) | 30 / 33 (90.9%) | 95.48% | 99.92% (47,864 / 47,904 B) | 82 / 88 |

## Against the whole ROM

3,455 of 3,806 functions (90.78%) and 1,654,444 of 1,841,700 code bytes (89.83%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
