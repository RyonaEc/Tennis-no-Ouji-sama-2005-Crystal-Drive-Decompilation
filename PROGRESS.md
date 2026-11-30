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
| Code | 998,344 B | 1,841,700 B | 54.21% `█████████████░░░░░░░░░░░` |
| Functions | 3,202 | 3,806 | 84.13% `████████████████████░░░░` |
| Fuzzy match | 54.18% | n/a | `█████████████░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,491 | 6,019 | 91.23% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 71.41% (160,400 / 224,616 B) | 1,262 / 1,377 (91.6%) | 71.19% | 13.20% (9,224 / 69,856 B) | 1,393 / 1,502 |
| OV002 | 66.97% (479,352 / 715,724 B) | 1,150 / 1,360 (84.6%) | 66.97% | 61.19% (20,904 / 34,164 B) | 1,706 / 1,890 |
| OV003 | 34.90% (204,776 / 586,712 B) | 381 / 547 (69.7%) | 34.90% | 82.87% (53,572 / 64,648 B) | 888 / 998 |
| OV004 | 46.89% (42,004 / 89,584 B) | 130 / 170 (76.5%) | 46.89% | 86.66% (23,748 / 27,404 B) | 743 / 796 |
| OV005 | 39.11% (55,920 / 142,964 B) | 122 / 166 (73.5%) | 39.11% | 87.59% (323,324 / 369,132 B) | 378 / 412 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 60.24% (8,376 / 13,904 B) | 17 / 21 (81.0%) | 60.24% | 61.79% (4,864 / 7,872 B) | 37 / 44 |
| OV010 | 59.40% (14,936 / 25,144 B) | 27 / 33 (81.8%) | 59.40% | 99.92% (47,864 / 47,904 B) | 79 / 87 |

## Against the whole ROM

3,202 of 3,806 functions (84.13%) and 998,344 of 1,841,700 code bytes (54.21%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
