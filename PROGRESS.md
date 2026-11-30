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
| Code | 1,062,060 B | 1,841,700 B | 57.67% `██████████████░░░░░░░░░░` |
| Functions | 3,237 | 3,806 | 85.05% `████████████████████░░░░` |
| Fuzzy match | 57.64% | n/a | `██████████████░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,526 | 6,041 | 91.47% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 72.19% (162,152 / 224,616 B) | 1,263 / 1,377 (91.7%) | 71.97% | 13.20% (9,224 / 69,856 B) | 1,394 / 1,502 |
| OV002 | 68.96% (493,568 / 715,724 B) | 1,158 / 1,360 (85.1%) | 68.96% | 61.19% (20,904 / 34,164 B) | 1,714 / 1,892 |
| OV003 | 40.23% (236,052 / 586,712 B) | 398 / 547 (72.8%) | 40.23% | 82.87% (53,572 / 64,648 B) | 905 / 1,014 |
| OV004 | 50.92% (45,620 / 89,584 B) | 132 / 170 (77.6%) | 50.92% | 86.66% (23,748 / 27,404 B) | 745 / 798 |
| OV005 | 48.11% (68,776 / 142,964 B) | 129 / 166 (77.7%) | 48.11% | 87.59% (323,324 / 369,132 B) | 385 / 414 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 60.24% (8,376 / 13,904 B) | 17 / 21 (81.0%) | 60.24% | 61.79% (4,864 / 7,872 B) | 37 / 44 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,237 of 3,806 functions (85.05%) and 1,062,060 of 1,841,700 code bytes (57.67%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
