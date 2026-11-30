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
| Code | 1,164,568 B | 1,841,700 B | 63.23% `███████████████░░░░░░░░░` |
| Functions | 3,285 | 3,806 | 86.31% `█████████████████████░░░` |
| Fuzzy match | 63.21% | n/a | `███████████████░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,574 | 6,062 | 91.95% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 73.07% (164,136 / 224,616 B) | 1,264 / 1,377 (91.8%) | 72.86% | 13.20% (9,224 / 69,856 B) | 1,395 / 1,502 |
| OV002 | 73.74% (527,776 / 715,724 B) | 1,174 / 1,360 (86.3%) | 73.74% | 61.19% (20,904 / 34,164 B) | 1,730 / 1,894 |
| OV003 | 48.94% (287,116 / 586,712 B) | 422 / 547 (77.1%) | 48.94% | 82.87% (53,572 / 64,648 B) | 929 / 1,030 |
| OV004 | 55.98% (50,152 / 89,584 B) | 134 / 170 (78.8%) | 55.98% | 86.66% (23,748 / 27,404 B) | 747 / 799 |
| OV005 | 51.02% (72,944 / 142,964 B) | 131 / 166 (78.9%) | 51.02% | 87.59% (323,324 / 369,132 B) | 387 / 415 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 88.66% (21,976 / 24,788 B) | 54 / 61 (88.5%) | 88.66% | 99.68% (9,940 / 9,972 B) | 91 / 97 |
| OV001 | 74.83% (10,404 / 13,904 B) | 18 / 21 (85.7%) | 74.83% | 61.79% (4,864 / 7,872 B) | 38 / 44 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,285 of 3,806 functions (86.31%) and 1,164,568 of 1,841,700 code bytes (63.23%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
