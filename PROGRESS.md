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
| Code | 1,258,920 B | 1,841,700 B | 68.36% `████████████████░░░░░░░░` |
| Functions | 3,321 | 3,806 | 87.26% `█████████████████████░░░` |
| Fuzzy match | 68.33% | n/a | `████████████████░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,610 | 6,075 | 92.35% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 73.07% (164,136 / 224,616 B) | 1,264 / 1,377 (91.8%) | 72.86% | 13.20% (9,224 / 69,856 B) | 1,395 / 1,502 |
| OV002 | 78.89% (564,656 / 715,724 B) | 1,188 / 1,360 (87.4%) | 78.89% | 61.19% (20,904 / 34,164 B) | 1,744 / 1,897 |
| OV003 | 56.11% (329,192 / 586,712 B) | 438 / 547 (80.1%) | 56.11% | 82.87% (53,572 / 64,648 B) | 945 / 1,037 |
| OV004 | 58.72% (52,608 / 89,584 B) | 135 / 170 (79.4%) | 58.72% | 86.66% (23,748 / 27,404 B) | 748 / 799 |
| OV005 | 60.07% (85,884 / 142,964 B) | 136 / 166 (81.9%) | 60.07% | 87.59% (323,324 / 369,132 B) | 392 / 418 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 88.66% (21,976 / 24,788 B) | 54 / 61 (88.5%) | 88.66% | 99.68% (9,940 / 9,972 B) | 91 / 97 |
| OV001 | 74.83% (10,404 / 13,904 B) | 18 / 21 (85.7%) | 74.83% | 61.79% (4,864 / 7,872 B) | 38 / 44 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,321 of 3,806 functions (87.26%) and 1,258,920 of 1,841,700 code bytes (68.36%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
