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
| Code | 472,188 B | 1,841,700 B | 25.64% `██████░░░░░░░░░░░░░░░░░░` |
| Functions | 2,636 | 3,806 | 69.26% `█████████████████░░░░░░░` |
| Fuzzy match | 25.64% | n/a | `██████░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,925 | 5,604 | 87.88% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 55.20% (123,980 / 224,616 B) | 1,225 / 1,377 (89.0%) | 55.20% | 13.20% (9,224 / 69,856 B) | 1,356 / 1,485 |
| OV002 | 27.27% (195,168 / 715,724 B) | 825 / 1,360 (60.7%) | 27.27% | 61.19% (20,904 / 34,164 B) | 1,381 / 1,662 |
| OV003 | 13.43% (78,808 / 586,712 B) | 259 / 547 (47.3%) | 13.43% | 82.87% (53,572 / 64,648 B) | 766 / 888 |
| OV004 | 26.90% (24,100 / 89,584 B) | 112 / 170 (65.9%) | 26.90% | 86.66% (23,748 / 27,404 B) | 725 / 779 |
| OV005 | 17.76% (25,388 / 142,964 B) | 92 / 166 (55.4%) | 17.76% | 87.59% (323,324 / 369,132 B) | 348 / 392 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 56.20% (6,148 / 10,940 B) | 46 / 55 (83.6%) | 56.20% | 93.33% (448 / 480 B) | 66 / 73 |
| OV009 | 41.07% (10,180 / 24,788 B) | 44 / 61 (72.1%) | 41.07% | 99.68% (9,940 / 9,972 B) | 81 / 92 |
| OV001 | 28.65% (3,984 / 13,904 B) | 12 / 21 (57.1%) | 28.65% | 61.79% (4,864 / 7,872 B) | 32 / 41 |
| OV010 | 12.89% (3,240 / 25,144 B) | 14 / 33 (42.4%) | 12.89% | 99.92% (47,864 / 47,904 B) | 66 / 76 |

## Against the whole ROM

2,636 of 3,806 functions (69.26%) and 472,188 of 1,841,700 code bytes (25.64%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
