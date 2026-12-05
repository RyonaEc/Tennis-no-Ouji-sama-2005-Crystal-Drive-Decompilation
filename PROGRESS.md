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
| Code | 219,412 B | 1,841,700 B | 11.91% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,128 | 3,806 | 55.91% `█████████████░░░░░░░░░░░` |
| Fuzzy match | 11.91% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,417 | 5,057 | 87.34% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 44.44% (99,820 / 224,616 B) | 1,172 / 1,377 (85.1%) | 44.44% | 13.20% (9,224 / 69,856 B) | 1,303 / 1,447 |
| OV002 | 8.52% (60,964 / 715,724 B) | 528 / 1,360 (38.8%) | 8.52% | 61.19% (20,904 / 34,164 B) | 1,084 / 1,328 |
| OV003 | 4.31% (25,264 / 586,712 B) | 175 / 547 (32.0%) | 4.31% | 82.87% (53,572 / 64,648 B) | 682 / 785 |
| OV004 | 9.99% (8,952 / 89,584 B) | 83 / 170 (48.8%) | 9.99% | 86.66% (23,748 / 27,404 B) | 696 / 752 |
| OV005 | 8.36% (11,948 / 142,964 B) | 71 / 166 (42.8%) | 8.36% | 87.59% (323,324 / 369,132 B) | 327 / 369 |
| OV006 | 9.56% (700 / 7,324 B) | 5 / 16 (31.2%) | 9.56% | 80.25% (136,836 / 170,504 B) | 102 / 114 |
| OV008 | 38.98% (4,264 / 10,940 B) | 42 / 55 (76.4%) | 38.98% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 22.06% (5,468 / 24,788 B) | 36 / 61 (59.0%) | 22.06% | 99.68% (9,940 / 9,972 B) | 73 / 88 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,128 of 3,806 functions (55.91%) and 219,412 of 1,841,700 code bytes (11.91%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
