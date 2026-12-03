# Lab Execution Results & Sample Outputs

Verified test case outputs from `Programming in c lab.pdf` (Course: Programming in C, Batch 2026-30, Symbiosis Institute of Technology, Nagpur).

## 1. Arithmetic Operations (`arithmeticOperations.c`)
- **Test Case 1** — Input: `9`, `8` -> Output: `17`, `1`, `72`, `1`, `1`
- **Test Case 2** — Input: `1000`, `2` -> Output: `1002`, `998`, `2000`, `500`, `0`

## 2. Logical Operators (`logicalOperators.c`)
- **Test Case 1** — Input: `15 6` -> `Both are positive`, `15,6 != 5`, `15 > 10`
- **Test Case 2** — Input: `5 10` -> `Both are positive`, `5 or 10 = 5`, `5 <= 10`
- **Test Case 3** — Input: `-5 -10` -> `Both are not positive`, `-5,-10 != 5`, `-5 <= 10`

## 3. Relational Operators (`relationalOperators.c`)
- **Test Case 1** — Input: `5 10` -> `5 < 10: True`, `5 <= 10: True`, `5 > 10: False`, `5 >= 10: False`, `5 == 10: False`, `5 != 10: True`
- **Test Case 2** — Input: `10 5` -> `10 < 5: False`, `10 <= 5: False`, `10 > 5: True`, `10 >= 5: True`, `10 == 5: False`, `10 != 5: True`

## 4. Greatest of Three Numbers (`greatest.c`)
- **Test Case 1** — Input: `8`, `9`, `90` -> `Greatest number: 90`
- **Test Case 2** — Input: `5`, `45`, `6` -> `Greatest number: 45`

## 5. Weekday Number Using Switch-Case (`Weekday.c`)
- **Test Case 1** — Input: `6` -> `Saturday`
- **Test Case 2** — Input: `9` -> `Invalid weekday number`

## 6. Between Two Values (`between.c`)
- **Test Case 1** — Input: `8`, `100`, `16` -> `16 is in between 8 and 100`
- **Test Case 2** — Input: `1`, `15`, `30` -> `30 is not in between 1 and 15`

## 7. Roots of Quadratic Equation (`quad.c`)
- **Test Case 1** — Input: `3 7 9` -> `root1 = -1.17+1.28i and root2 = -1.17-1.28i`
- **Test Case 2** — Input: `8 8 6` -> `root1 = -0.50+0.71i and root2 = -0.50-0.71i`
- **Test Case 3** — Input: `1 5 6` -> `root1 = -2.00 and root2 = -3.00`
- **Test Case 4** — Input: `1 2 5` -> `root1 = -1.00+2.00i and root2 = -1.00-2.00i`
- **Test Case 5** — Input: `1 4 4` -> `root1 = root2 = -2.00`

## 8. Number of Days in Month (`Divisibility.c`)
- **Test Case 1** — Input: `9` -> `30 days`
- **Test Case 2** — Input: `2` -> `28 or 29 days`
- **Test Case 3** — Input: `13` -> `Invalid month number`

## 9. Sum of Digits of Five-Digit Number (`sum.c`)
- **Test Case 1** — Input: `10564` -> `16`
- **Test Case 2** — Input: `12345` -> `15`
- **Test Case 3** — Input: `555555` -> `Invalid input`
- **Test Case 4** — Input: `1001` -> `Invalid input`

## 10. Mean, Variance, and Deviation (`MeanDevVar.c`)
- **Test Case 1** — Input: `5`, `12.3 34.3 45.6 21.6 66.6` -> `Mean = 36.08`, `Variance = 360.09`, `Deviation = 18.98`
- **Test Case 2** — Input: `3`, `2.98 5.65 7.54` -> `Mean = 5.39`, `Variance = 3.50`, `Deviation = 1.87`

## 11. Array Sum of Positives and Negatives (`Array_Sum_of_PositivesNegatives.c`)
- **Test Case 1** — Input: `5`, `7 6 5 4 3` -> `25`, `0`
- **Test Case 2** — Input: `5`, `1 -2 3 -4 5` -> `9`, `-6`

## 12. Transpose of a Matrix (`transpose.c`)
- **Test Case 1** — `3x3` `[1 2 3; 4 5 6; 7 8 9]` -> `1 4 7 / 2 5 8 / 3 6 9`
- **Test Case 2** — `2x2` `[1 7; 10 14]` -> `1 10 / 7 14`

## 13. Lower Triangular Matrix (`lowertriangularMatrix.c`)
- **Test Case 1** — `3 3` `[2 0 0; 1 2 0; 4 1 2]` -> `Lower triangular matrix`
- **Test Case 2** — `3 3` `[0 0 2; 4 5 0; 2 5 0]` -> `Not a lower triangular matrix`
- **Test Case 3** — `2 3` `[1 2 3; 4 5 6]` -> `Matrix must be square matrix`

## 14. Usage of `strcat()` (`Concat.c`)
- **Test Case 1** — `race`, `car` -> `racecar`
- **Test Case 2** — `Code`, `Tantra` -> `CodeTantra`

## 15. Usage of `strcpy()` (`Copy.c`)
- **Test Case 1** — `Hello World` -> `Hello World`
- **Test Case 2** — `C Programming` -> `C Programming`

## 16. Usage of `strcmp()` (`Compare.c`)
- **Test Case 1** — `Hello`, `World` -> `str1 is less than str2`
- **Test Case 2** — `Apple`, `Apple` -> `equal`
- **Test Case 3** — `Video`, `Call` -> `str1 is greater than str2`

## 17. Prime and Armstrong (`PrimeArmstrong.c`)
- **Test Case 1** — `153` -> `153 is not prime`, `153 is Armstrong`
- **Test Case 2** — `7` -> `7 is prime`, `7 is Armstrong`
- **Test Case 3** — `10` -> `10 is not prime`, `10 is not Armstrong`

## 18. Fibonacci Series using Recursion (`fibonacciRec.c`)
- **Test Case 1** — `5` -> `0 1 1 2 3`
- **Test Case 2** — `23` -> `0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987 1597 2584 4181 6765 10946 17711`

## 19. Distance Addition (`Distance.c`)
- **Test Case 1** — `34`, `2.4`, `23`, `8.6` -> `Sum of distances = 57'-11.0"`

## 20. CGPA Using Structure (`structureCGPA.c`)
- **Test Case 1** — `David kim`, `40 35 45 30 38` -> `CGPA: 1.88`, `Class: Fail`
- **Test Case 2** — `catherine jones`, `60 55 50 58 52` -> `CGPA: 2.75`, `Class: Third Class`
- **Test Case 3** — `Alice Smith`, `85 78 92 88 80` -> `CGPA: 4.23`, `Class: Second Class`
- **Test Case 4** — `Farhan Malik`, `98 95 99 97 96` -> `CGPA: 4.85`, `Class: First Class`

## 21. Usage of Unions (`demounions.c`)
- **Test Case 1** — `x: 2`, `y: 10` -> `x= 2 y= 2`, then `x= 10 y= 10`
- **Test Case 2** — `x: 0`, `y: 1` -> `x= 0 y= 0`, then `x= 1 y= 1`

## 24. Area and Circumference using Pointers (`areaPerimeter.c`)
- **Test Case 1** — `5` -> `78.50`, `31.40`
- **Test Case 2** — `52` -> `8490.56`, `326.56`
