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
| Code | 210,868 B | 1,841,700 B | 11.45% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,090 | 3,806 | 54.91% `█████████████░░░░░░░░░░░` |
| Fuzzy match | 11.45% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,379 | 5,015 | 87.32% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 43.95% (98,716 / 224,616 B) | 1,164 / 1,377 (84.5%) | 43.95% | 13.20% (9,224 / 69,856 B) | 1,295 / 1,440 |
| OV002 | 8.17% (58,444 / 715,724 B) | 515 / 1,360 (37.9%) | 8.17% | 61.19% (20,904 / 34,164 B) | 1,071 / 1,314 |
| OV003 | 3.88% (22,752 / 586,712 B) | 166 / 547 (30.3%) | 3.88% | 82.87% (53,572 / 64,648 B) | 673 / 772 |
| OV004 | 9.41% (8,432 / 89,584 B) | 81 / 170 (47.6%) | 9.41% | 86.66% (23,748 / 27,404 B) | 694 / 749 |
| OV005 | 7.80% (11,152 / 142,964 B) | 69 / 166 (41.6%) | 7.80% | 87.59% (323,324 / 369,132 B) | 325 / 367 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 36.31% (3,972 / 10,940 B) | 40 / 55 (72.7%) | 36.31% | 93.33% (448 / 480 B) | 60 / 68 |
| OV009 | 18.20% (4,512 / 24,788 B) | 33 / 61 (54.1%) | 18.20% | 99.68% (9,940 / 9,972 B) | 70 / 85 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,090 of 3,806 functions (54.91%) and 210,868 of 1,841,700 code bytes (11.45%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
