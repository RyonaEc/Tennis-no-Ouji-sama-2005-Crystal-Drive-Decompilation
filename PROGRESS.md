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
| Code | 400,924 B | 1,841,700 B | 21.77% `█████░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,509 | 3,806 | 65.92% `████████████████░░░░░░░░` |
| Fuzzy match | 21.77% | n/a | `█████░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,798 | 5,447 | 88.09% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 52.96% (118,948 / 224,616 B) | 1,216 / 1,377 (88.3%) | 52.96% | 13.20% (9,224 / 69,856 B) | 1,347 / 1,477 |
| OV002 | 20.65% (147,776 / 715,724 B) | 741 / 1,360 (54.5%) | 20.65% | 61.19% (20,904 / 34,164 B) | 1,297 / 1,558 |
| OV003 | 11.83% (69,408 / 586,712 B) | 242 / 547 (44.2%) | 11.83% | 82.87% (53,572 / 64,648 B) | 749 / 864 |
| OV004 | 24.33% (21,792 / 89,584 B) | 108 / 170 (63.5%) | 24.33% | 86.66% (23,748 / 27,404 B) | 721 / 772 |
| OV005 | 17.34% (24,796 / 142,964 B) | 91 / 166 (54.8%) | 17.34% | 87.59% (323,324 / 369,132 B) | 347 / 391 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 46.40% (5,076 / 10,940 B) | 44 / 55 (80.0%) | 46.40% | 93.33% (448 / 480 B) | 64 / 71 |
| OV009 | 36.52% (9,052 / 24,788 B) | 42 / 61 (68.9%) | 36.52% | 99.68% (9,940 / 9,972 B) | 79 / 91 |
| OV001 | 9.44% (1,312 / 13,904 B) | 7 / 21 (33.3%) | 9.44% | 61.79% (4,864 / 7,872 B) | 27 / 37 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,509 of 3,806 functions (65.92%) and 400,924 of 1,841,700 code bytes (21.77%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
