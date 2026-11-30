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
| Code | 1,633,628 B | 1,841,700 B | 88.70% `█████████████████████░░░` |
| Functions | 3,407 | 3,806 | 89.52% `█████████████████████░░░` |
| Fuzzy match | 88.68% | n/a | `█████████████████████░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,696 | 6,102 | 93.35% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 78.03% (175,268 / 224,616 B) | 1,267 / 1,377 (92.0%) | 77.81% | 13.20% (9,224 / 69,856 B) | 1,398 / 1,503 |
| OV002 | 93.81% (671,440 / 715,724 B) | 1,213 / 1,360 (89.2%) | 93.81% | 61.19% (20,904 / 34,164 B) | 1,769 / 1,904 |
| OV003 | 88.43% (518,804 / 586,712 B) | 480 / 547 (87.8%) | 88.43% | 82.87% (53,572 / 64,648 B) | 987 / 1,050 |
| OV004 | 82.30% (73,724 / 89,584 B) | 140 / 170 (82.4%) | 82.30% | 86.66% (23,748 / 27,404 B) | 753 / 801 |
| OV005 | 84.44% (120,724 / 142,964 B) | 145 / 166 (87.3%) | 84.44% | 87.59% (323,324 / 369,132 B) | 401 / 420 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 88.66% (21,976 / 24,788 B) | 54 / 61 (88.5%) | 88.66% | 99.68% (9,940 / 9,972 B) | 91 / 97 |
| OV001 | 96.55% (13,424 / 13,904 B) | 19 / 21 (90.5%) | 96.55% | 61.79% (4,864 / 7,872 B) | 39 / 45 |
| OV010 | 92.03% (23,140 / 25,144 B) | 28 / 33 (84.8%) | 92.03% | 99.92% (47,864 / 47,904 B) | 80 / 88 |

## Against the whole ROM

3,407 of 3,806 functions (89.52%) and 1,633,628 of 1,841,700 code bytes (88.70%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
