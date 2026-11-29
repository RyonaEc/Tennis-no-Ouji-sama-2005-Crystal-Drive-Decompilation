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
| Code | 657,812 B | 1,841,700 B | 35.72% `█████████░░░░░░░░░░░░░░░` |
| Functions | 2,903 | 3,806 | 76.27% `██████████████████░░░░░░` |
| Fuzzy match | 35.72% | n/a | `█████████░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,192 | 5,847 | 88.80% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 58.91% (132,328 / 224,616 B) | 1,237 / 1,377 (89.8%) | 58.91% | 13.20% (9,224 / 69,856 B) | 1,368 / 1,492 |
| OV002 | 44.47% (318,280 / 715,724 B) | 1,002 / 1,360 (73.7%) | 44.47% | 61.19% (20,904 / 34,164 B) | 1,558 / 1,827 |
| OV003 | 18.50% (108,548 / 586,712 B) | 302 / 547 (55.2%) | 18.50% | 82.87% (53,572 / 64,648 B) | 809 / 926 |
| OV004 | 31.52% (28,236 / 89,584 B) | 118 / 170 (69.4%) | 31.52% | 86.66% (23,748 / 27,404 B) | 731 / 787 |
| OV005 | 23.21% (33,184 / 142,964 B) | 103 / 166 (62.0%) | 23.21% | 87.59% (323,324 / 369,132 B) | 359 / 403 |
| OV006 | 44.62% (3,268 / 7,324 B) | 10 / 16 (62.5%) | 44.62% | 80.25% (136,836 / 170,504 B) | 107 / 119 |
| OV008 | 68.37% (7,480 / 10,940 B) | 48 / 55 (87.3%) | 68.37% | 93.33% (448 / 480 B) | 68 / 74 |
| OV009 | 46.65% (11,564 / 24,788 B) | 46 / 61 (75.4%) | 46.65% | 99.68% (9,940 / 9,972 B) | 83 / 94 |
| OV001 | 43.12% (5,996 / 13,904 B) | 15 / 21 (71.4%) | 43.12% | 61.79% (4,864 / 7,872 B) | 35 / 44 |
| OV010 | 35.51% (8,928 / 25,144 B) | 22 / 33 (66.7%) | 35.51% | 99.92% (47,864 / 47,904 B) | 74 / 81 |

## Against the whole ROM

2,903 of 3,806 functions (76.27%) and 657,812 of 1,841,700 code bytes (35.72%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
