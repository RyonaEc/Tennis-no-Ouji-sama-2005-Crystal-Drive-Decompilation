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
| Code | 978,376 B | 1,841,700 B | 53.12% `█████████████░░░░░░░░░░░` |
| Functions | 3,190 | 3,806 | 83.82% `████████████████████░░░░` |
| Fuzzy match | 53.10% | n/a | `█████████████░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,479 | 6,007 | 91.21% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 70.68% (158,764 / 224,616 B) | 1,261 / 1,377 (91.6%) | 70.46% | 13.20% (9,224 / 69,856 B) | 1,392 / 1,501 |
| OV002 | 66.97% (479,352 / 715,724 B) | 1,150 / 1,360 (84.6%) | 66.97% | 61.19% (20,904 / 34,164 B) | 1,706 / 1,890 |
| OV003 | 32.63% (191,424 / 586,712 B) | 373 / 547 (68.2%) | 32.63% | 82.87% (53,572 / 64,648 B) | 880 / 989 |
| OV004 | 45.04% (40,348 / 89,584 B) | 129 / 170 (75.9%) | 45.04% | 86.66% (23,748 / 27,404 B) | 742 / 795 |
| OV005 | 37.95% (54,252 / 142,964 B) | 121 / 166 (72.9%) | 37.95% | 87.59% (323,324 / 369,132 B) | 377 / 411 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 79.73% (19,764 / 24,788 B) | 53 / 61 (86.9%) | 79.73% | 99.68% (9,940 / 9,972 B) | 90 / 97 |
| OV001 | 60.24% (8,376 / 13,904 B) | 17 / 21 (81.0%) | 60.24% | 61.79% (4,864 / 7,872 B) | 37 / 44 |
| OV010 | 52.82% (13,280 / 25,144 B) | 26 / 33 (78.8%) | 52.82% | 99.92% (47,864 / 47,904 B) | 78 / 87 |

## Against the whole ROM

3,190 of 3,806 functions (83.82%) and 978,376 of 1,841,700 code bytes (53.12%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
