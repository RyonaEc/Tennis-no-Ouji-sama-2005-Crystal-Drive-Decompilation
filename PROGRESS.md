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
| Code | 244,584 B | 1,841,700 B | 13.28% `███░░░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,195 | 3,806 | 57.67% `██████████████░░░░░░░░░░` |
| Fuzzy match | 13.28% | n/a | `███░░░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,484 | 5,132 | 87.37% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 45.01% (101,100 / 224,616 B) | 1,174 / 1,377 (85.3%) | 45.01% | 13.20% (9,224 / 69,856 B) | 1,305 / 1,444 |
| OV002 | 11.20% (80,196 / 715,724 B) | 578 / 1,360 (42.5%) | 11.20% | 61.19% (20,904 / 34,164 B) | 1,134 / 1,395 |
| OV003 | 4.53% (26,576 / 586,712 B) | 179 / 547 (32.7%) | 4.53% | 82.87% (53,572 / 64,648 B) | 686 / 791 |
| OV004 | 10.45% (9,364 / 89,584 B) | 86 / 170 (50.6%) | 10.45% | 86.66% (23,748 / 27,404 B) | 699 / 752 |
| OV005 | 10.31% (14,736 / 142,964 B) | 77 / 166 (46.4%) | 10.31% | 87.59% (323,324 / 369,132 B) | 333 / 374 |
| OV006 | 11.69% (856 / 7,324 B) | 6 / 16 (37.5%) | 11.69% | 80.25% (136,836 / 170,504 B) | 103 / 115 |
| OV008 | 40.44% (4,424 / 10,940 B) | 42 / 55 (76.4%) | 40.44% | 93.33% (448 / 480 B) | 62 / 69 |
| OV009 | 21.38% (5,300 / 24,788 B) | 37 / 61 (60.7%) | 21.38% | 99.68% (9,940 / 9,972 B) | 74 / 87 |
| OV001 | 5.41% (752 / 13,904 B) | 6 / 21 (28.6%) | 5.41% | 61.79% (4,864 / 7,872 B) | 26 / 35 |
| OV010 | 5.09% (1,280 / 25,144 B) | 10 / 33 (30.3%) | 5.09% | 99.92% (47,864 / 47,904 B) | 62 / 70 |

## Against the whole ROM

2,195 of 3,806 functions (57.67%) and 244,584 of 1,841,700 code bytes (13.28%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
