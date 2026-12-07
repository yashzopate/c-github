# Programming in C Lab (TEE7300P)

Symbiosis Institute of Technology, Nagpur | CSE-B, 2026-30 | Odd Semester 2026

Programs are grouped lab-wise, following the course structure.

| Lab | Experiments |
|-----|-------------|
| `Lab_1` | 01 Arithmetic Operations, 02 Logical Operators, 03 Relational Operators, 04 Greatest of Three Numbers (Ternary Operator) |
| `Lab_2` | 05 Weekday Number (Switch-Case), 06 Number In Between Two Values, 07 Roots of Quadratic Equation, 08 Days in the Month (switch), 09 Sum of Digits of a Five Digit Number |
| `Lab_3` | 10 Mean, Variance and Deviation, 11 Array Sum of Positives and Negatives, 12 Transpose of a Matrix, 13 Lower Triangular Matrix |
| `Lab_4` | 14 `strcat()`, 15 `strcpy()`, 16 `strcmp()` |
| `Lab_5` | 17 Prime and Armstrong, 18 Fibonacci Series using Recursion |
| `Lab_6` | 19 Distance Addition, 20 CGPA Using Structure |
| `Lab_7` | 21 Usage of Unions |
| `Lab_8` | 24 Area and Circumference of a Circle using Pointers |

## Compile and run

```bash
cd Lab_2
gcc exp07_quadraticRoots.c -o quad -lm
./quad
```

The `-lm` flag is needed for programs that use `math.h` (experiments 07, 10 and 17).
