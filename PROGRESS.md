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
| Code | 481,968 B | 1,841,700 B | 26.17% `██████░░░░░░░░░░░░░░░░░░` |
| Functions | 2,652 | 3,806 | 69.68% `█████████████████░░░░░░░` |
| Fuzzy match | 26.17% | n/a | `██████░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,941 | 5,624 | 87.86% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 55.47% (124,592 / 224,616 B) | 1,226 / 1,377 (89.0%) | 55.47% | 13.20% (9,224 / 69,856 B) | 1,357 / 1,487 |
| OV002 | 28.29% (202,500 / 715,724 B) | 837 / 1,360 (61.5%) | 28.29% | 61.19% (20,904 / 34,164 B) | 1,393 / 1,676 |
| OV003 | 13.64% (80,028 / 586,712 B) | 261 / 547 (47.7%) | 13.64% | 82.87% (53,572 / 64,648 B) | 768 / 891 |
| OV004 | 26.90% (24,100 / 89,584 B) | 112 / 170 (65.9%) | 26.90% | 86.66% (23,748 / 27,404 B) | 725 / 779 |
| OV005 | 17.76% (25,388 / 142,964 B) | 92 / 166 (55.4%) | 17.76% | 87.59% (323,324 / 369,132 B) | 348 / 392 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 56.20% (6,148 / 10,940 B) | 46 / 55 (83.6%) | 56.20% | 93.33% (448 / 480 B) | 66 / 73 |
| OV009 | 41.07% (10,180 / 24,788 B) | 44 / 61 (72.1%) | 41.07% | 99.68% (9,940 / 9,972 B) | 81 / 92 |
| OV001 | 28.65% (3,984 / 13,904 B) | 12 / 21 (57.1%) | 28.65% | 61.79% (4,864 / 7,872 B) | 32 / 41 |
| OV010 | 15.34% (3,856 / 25,144 B) | 15 / 33 (45.5%) | 15.34% | 99.92% (47,864 / 47,904 B) | 67 / 77 |

## Against the whole ROM

2,652 of 3,806 functions (69.68%) and 481,968 of 1,841,700 code bytes (26.17%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
