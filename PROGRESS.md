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
| Code | 1,643,568 B | 1,841,700 B | 89.24% `█████████████████████░░░` |
| Functions | 3,431 | 3,806 | 90.15% `██████████████████████░░` |
| Fuzzy match | 89.22% | n/a | `█████████████████████░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 5,720 | 6,114 | 93.56% `██████████████████████░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 78.59% (176,528 / 224,616 B) | 1,270 / 1,377 (92.2%) | 78.37% | 13.20% (9,224 / 69,856 B) | 1,401 / 1,504 |
| OV002 | 94.22% (674,336 / 715,724 B) | 1,220 / 1,360 (89.7%) | 94.22% | 61.19% (20,904 / 34,164 B) | 1,776 / 1,908 |
| OV003 | 88.99% (522,116 / 586,712 B) | 488 / 547 (89.2%) | 88.99% | 82.87% (53,572 / 64,648 B) | 995 / 1,054 |
| OV004 | 82.76% (74,136 / 89,584 B) | 141 / 170 (82.9%) | 82.76% | 86.66% (23,748 / 27,404 B) | 754 / 801 |
| OV005 | 85.31% (121,960 / 142,964 B) | 148 / 166 (89.2%) | 85.31% | 87.59% (323,324 / 369,132 B) | 404 / 422 |
| OV006 | 76.19% (5,580 / 7,324 B) | 11 / 16 (68.8%) | 76.19% | 80.25% (136,836 / 170,504 B) | 108 / 120 |
| OV008 | 87.28% (9,548 / 10,940 B) | 50 / 55 (90.9%) | 87.28% | 93.33% (448 / 480 B) | 70 / 74 |
| OV009 | 90.30% (22,384 / 24,788 B) | 55 / 61 (90.2%) | 90.30% | 99.68% (9,940 / 9,972 B) | 92 / 98 |
| OV001 | 96.55% (13,424 / 13,904 B) | 19 / 21 (90.5%) | 96.55% | 61.79% (4,864 / 7,872 B) | 39 / 45 |
| OV010 | 93.68% (23,556 / 25,144 B) | 29 / 33 (87.9%) | 93.68% | 99.92% (47,864 / 47,904 B) | 81 / 88 |

## Against the whole ROM

3,431 of 3,806 functions (90.15%) and 1,643,568 of 1,841,700 code bytes (89.24%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
