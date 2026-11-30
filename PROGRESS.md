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
| Code | 1,136,500 B | 1,841,700 B | 61.71% `███████████████░░░░░░░░░` |
| Functions | 3,273 | 3,806 | 86.00% `█████████████████████░░░` |
| Fuzzy match | 61.68% | n/a | `███████████████░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,562 | 6,054 | 91.87% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 73.07% (164,136 / 224,616 B) | 1,264 / 1,377 (91.8%) | 72.86% | 13.20% (9,224 / 69,856 B) | 1,395 / 1,502 |
| OV002 | 72.77% (520,848 / 715,724 B) | 1,171 / 1,360 (86.1%) | 72.77% | 61.19% (20,904 / 34,164 B) | 1,727 / 1,893 |
| OV003 | 46.13% (270,664 / 586,712 B) | 415 / 547 (75.9%) | 46.13% | 82.87% (53,572 / 64,648 B) | 922 / 1,025 |
| OV004 | 53.33% (47,776 / 89,584 B) | 133 / 170 (78.2%) | 53.33% | 86.66% (23,748 / 27,404 B) | 746 / 798 |
| OV005 | 51.02% (72,944 / 142,964 B) | 131 / 166 (78.9%) | 51.02% | 87.59% (323,324 / 369,132 B) | 387 / 415 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 88.66% (21,976 / 24,788 B) | 54 / 61 (88.5%) | 88.66% | 99.68% (9,940 / 9,972 B) | 91 / 97 |
| OV001 | 74.83% (10,404 / 13,904 B) | 18 / 21 (85.7%) | 74.83% | 61.79% (4,864 / 7,872 B) | 38 / 44 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,273 of 3,806 functions (86.00%) and 1,136,500 of 1,841,700 code bytes (61.71%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
