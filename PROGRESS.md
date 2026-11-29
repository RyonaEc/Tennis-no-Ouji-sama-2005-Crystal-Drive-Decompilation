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
| Code | 523,416 B | 1,841,700 B | 28.42% `███████░░░░░░░░░░░░░░░░░` |
| Functions | 2,716 | 3,806 | 71.36% `█████████████████░░░░░░░` |
| Fuzzy match | 28.42% | n/a | `███████░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,005 | 5,687 | 88.01% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 56.34% (126,552 / 224,616 B) | 1,229 / 1,377 (89.3%) | 56.34% | 13.20% (9,224 / 69,856 B) | 1,360 / 1,487 |
| OV002 | 31.27% (223,796 / 715,724 B) | 870 / 1,360 (64.0%) | 31.27% | 61.19% (20,904 / 34,164 B) | 1,426 / 1,713 |
| OV003 | 15.53% (91,092 / 586,712 B) | 278 / 547 (50.8%) | 15.53% | 82.87% (53,572 / 64,648 B) | 785 / 907 |
| OV004 | 29.08% (26,052 / 89,584 B) | 115 / 170 (67.6%) | 29.08% | 86.66% (23,748 / 27,404 B) | 728 / 782 |
| OV005 | 19.59% (28,004 / 142,964 B) | 96 / 166 (57.8%) | 19.59% | 87.59% (323,324 / 369,132 B) | 352 / 395 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 61.94% (6,776 / 10,940 B) | 47 / 55 (85.5%) | 61.94% | 93.33% (448 / 480 B) | 67 / 74 |
| OV009 | 41.07% (10,180 / 24,788 B) | 44 / 61 (72.1%) | 41.07% | 99.68% (9,940 / 9,972 B) | 81 / 92 |
| OV001 | 38.09% (5,296 / 13,904 B) | 14 / 21 (66.7%) | 38.09% | 61.79% (4,864 / 7,872 B) | 34 / 43 |
| OV010 | 17.80% (4,476 / 25,144 B) | 16 / 33 (48.5%) | 17.80% | 99.92% (47,864 / 47,904 B) | 68 / 78 |

## Against the whole ROM

2,716 of 3,806 functions (71.36%) and 523,416 of 1,841,700 code bytes (28.42%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
