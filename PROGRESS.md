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
| Code | 377,228 B | 1,841,700 B | 20.48% `█████░░░░░░░░░░░░░░░░░░░` |
| Functions | 2,446 | 3,806 | 64.27% `███████████████░░░░░░░░░` |
| Fuzzy match | 20.48% | n/a | `█████░░░░░░░░░░░░░░░░░░░` |
| Data | 630,724 B | 801,936 B | 78.65% `███████████████████░░░░░` |
| Complete units | 4,735 | 5,394 | 87.78% `█████████████████████░░░` |

## By module

| Module | Code | Functions | Fuzzy | Data | Complete units |
|---|---:|---:|---:|---:|---:|
| ARM9 main | 51.24% (115,084 / 224,616 B) | 1,206 / 1,377 (87.6%) | 51.24% | 13.20% (9,224 / 69,856 B) | 1,337 / 1,467 |
| OV002 | 18.96% (135,700 / 715,724 B) | 709 / 1,360 (52.1%) | 18.96% | 61.19% (20,904 / 34,164 B) | 1,265 / 1,536 |
| OV003 | 11.07% (64,944 / 586,712 B) | 230 / 547 (42.0%) | 11.07% | 82.87% (53,572 / 64,648 B) | 737 / 852 |
| OV004 | 22.68% (20,320 / 89,584 B) | 104 / 170 (61.2%) | 22.68% | 86.66% (23,748 / 27,404 B) | 717 / 770 |
| OV005 | 16.32% (23,328 / 142,964 B) | 87 / 166 (52.4%) | 16.32% | 87.59% (323,324 / 369,132 B) | 343 / 385 |
| OV006 | 16.28% (1,192 / 7,324 B) | 7 / 16 (43.8%) | 16.28% | 80.25% (136,836 / 170,504 B) | 104 / 116 |
| OV008 | 43.18% (4,724 / 10,940 B) | 43 / 55 (78.2%) | 43.18% | 93.33% (448 / 480 B) | 63 / 70 |
| OV009 | 36.52% (9,052 / 24,788 B) | 42 / 61 (68.9%) | 36.52% | 99.68% (9,940 / 9,972 B) | 79 / 91 |
| OV001 | 9.44% (1,312 / 13,904 B) | 7 / 21 (33.3%) | 9.44% | 61.79% (4,864 / 7,872 B) | 27 / 37 |
| OV010 | 6.25% (1,572 / 25,144 B) | 11 / 33 (33.3%) | 6.25% | 99.92% (47,864 / 47,904 B) | 63 / 70 |

## Against the whole ROM

2,446 of 3,806 functions (64.27%) and 377,228 of 1,841,700 code bytes (20.48%) are matching C; the rest are still delinked assembly.

630,724 bytes of `.data` are matching C definitions; the rest of the data sections are still raw bytes in the delinked image.
