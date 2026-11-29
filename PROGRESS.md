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
| Code | 491,992 B | 1,841,700 B | 26.71% `██████░░░░░░░░░░░░░░░░░░` |
| Functions | 2,668 | 3,806 | 70.10% `█████████████████░░░░░░░` |
| Fuzzy match | 26.71% | n/a | `██████░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,957 | 5,640 | 87.89% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 55.75% (125,228 / 224,616 B) | 1,227 / 1,377 (89.1%) | 55.75% | 13.20% (9,224 / 69,856 B) | 1,358 / 1,487 |
| OV002 | 29.08% (208,148 / 715,724 B) | 846 / 1,360 (62.2%) | 29.08% | 61.19% (20,904 / 34,164 B) | 1,402 / 1,685 |
| OV003 | 13.96% (81,896 / 586,712 B) | 264 / 547 (48.3%) | 13.96% | 82.87% (53,572 / 64,648 B) | 771 / 896 |
| OV004 | 27.60% (24,724 / 89,584 B) | 113 / 170 (66.5%) | 27.60% | 86.66% (23,748 / 27,404 B) | 726 / 779 |
| OV005 | 17.76% (25,388 / 142,964 B) | 92 / 166 (55.4%) | 17.76% | 87.59% (323,324 / 369,132 B) | 348 / 392 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 61.94% (6,776 / 10,940 B) | 47 / 55 (85.5%) | 61.94% | 93.33% (448 / 480 B) | 67 / 74 |
| OV009 | 41.07% (10,180 / 24,788 B) | 44 / 61 (72.1%) | 41.07% | 99.68% (9,940 / 9,972 B) | 81 / 92 |
| OV001 | 28.65% (3,984 / 13,904 B) | 12 / 21 (57.1%) | 28.65% | 61.79% (4,864 / 7,872 B) | 32 / 41 |
| OV010 | 17.80% (4,476 / 25,144 B) | 16 / 33 (48.5%) | 17.80% | 99.92% (47,864 / 47,904 B) | 68 / 78 |

## Against the whole ROM

2,668 of 3,806 functions (70.10%) and 491,992 of 1,841,700 code bytes (26.71%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
