# Assignment 2 Report: Arrays, Strings, Pointers and Structures

Muhammad Muaz | Roll No. 22 | Registration No. 2026-uam-5622

## Q1. Exam Marks Analyser (array)

Inputs: 8 marks (0 to 100) and a mark to search. Outputs: average, highest, count above average, search index, and index/value/address table.

Pseudocode: Read marks into int marks[8] with validation. Use const-array functions for average, maximum, count above average and linear search. n is found with sizeof.

### Test 1 (normal)

Input: 72 85 90 64 58 77 95 81 58

```
Enter mark 1 (0 to 100): Enter mark 2 (0 to 100): Enter mark 3 (0 to 100): Enter mark 4 (0 to 100): Enter mark 5 (0 to 100): Enter mark 6 (0 to 100): Enter mark 7 (0 to 100): Enter mark 8 (0 to 100): Average: 77.75
Highest mark: 95
Students above average: 4
Enter a mark to search: Index of 58: 4
Index  Value  Address
0      72     0x7ffcbd5d1880
1      85     0x7ffcbd5d1884
2      90     0x7ffcbd5d1888
3      64     0x7ffcbd5d188c
4      58     0x7ffcbd5d1890
5      77     0x7ffcbd5d1894
6      95     0x7ffcbd5d1898
7      81     0x7ffcbd5d189c
```

### Test 2 (normal)

Input: 72 85 90 64 58 77 95 81 100

```
Enter mark 1 (0 to 100): Enter mark 2 (0 to 100): Enter mark 3 (0 to 100): Enter mark 4 (0 to 100): Enter mark 5 (0 to 100): Enter mark 6 (0 to 100): Enter mark 7 (0 to 100): Enter mark 8 (0 to 100): Average: 77.75
Highest mark: 95
Students above average: 4
Enter a mark to search: Index of 100: -1
Index  Value  Address
0      72     0x7fff82fc1450
1      85     0x7fff82fc1454
2      90     0x7fff82fc1458
3      64     0x7fff82fc145c
4      58     0x7fff82fc1460
5      77     0x7fff82fc1464
6      95     0x7fff82fc1468
7      81     0x7fff82fc146c
```

### Test 3 (boundary / invalid)

Input: 150 50 50 50 50 50 50 50 50 50

```
Enter mark 1 (0 to 100): Invalid mark. Enter a value from 0 to 100.
Enter mark 1 (0 to 100): Enter mark 2 (0 to 100): Enter mark 3 (0 to 100): Enter mark 4 (0 to 100): Enter mark 5 (0 to 100): Enter mark 6 (0 to 100): Enter mark 7 (0 to 100): Enter mark 8 (0 to 100): Average: 50.00
Highest mark: 50
Students above average: 0
Enter a mark to search: Index of 50: 0
Index  Value  Address
0      50     0x7fffee657bd0
1      50     0x7fffee657bd4
2      50     0x7fffee657bd8
3      50     0x7fffee657bdc
4      50     0x7fffee657be0
5      50     0x7fffee657be4
6      50     0x7fffee657be8
7      50     0x7fffee657bec
```

Explanation: Consecutive addresses differ by 4 bytes because each int takes 4 bytes and array elements are stored one after another in memory.

## Q2. Online Order Tracker (std::vector)

Inputs: menu choices and order amounts. Outputs: orders, total, largest, size and capacity. Stopping condition: menu choice 0.

Pseudocode: A do-while menu adds with push_back, removes with pop_back, and prints with a range-based for loop. Empty-vector cases print a clear message.

### Test 1 (normal)

Input: 1 120 1 450 1 80 4 3 5 0

```
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Order amount: Added. Size: 1   Capacity: 1
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Order amount: Added. Size: 2   Capacity: 2
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Order amount: Added. Size: 3   Capacity: 4
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Total: 650   Largest order: 450
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Orders: 120 450 80
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Size: 3   Capacity: 4
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Thank you
```

### Test 2 (normal)

Input: 3 4 2 0

```
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: No orders recorded.
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: No orders recorded.
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: No orders to remove.
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Thank you
```

### Test 3 (boundary / invalid)

Input: 1 -50 9 0

```
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Order amount: Invalid amount: must be greater than 0
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Invalid choice. Please try again.
1 Add order  2 Remove last  3 Show all  4 Total and largest  5 Size and capacity  0 Exit
Choice: Thank you
```

Explanation: Size is the number of elements actually stored, while capacity is the space already reserved in memory, which can be larger. A vector is better here because the number of orders is not known in advance and it grows automatically.

## Q3. Shop Sales Table (2D array)

Inputs: sales for 3 shops x 4 weeks. Outputs: table with shop totals, week totals, grand total, best shop, best week and the address calculation.

Pseudocode: Nested loops read int sales[3][4]. printTable, rowTotal and colTotal compute the totals; the best shop and week are the largest row and column totals.

### Test 1 (normal)

Input: 120 150 130 160 90 110 100 95 200 180 210 190

```
Shop 1, week 1 sales: Shop 1, week 2 sales: Shop 1, week 3 sales: Shop 1, week 4 sales: Shop 2, week 1 sales: Shop 2, week 2 sales: Shop 2, week 3 sales: Shop 2, week 4 sales: Shop 3, week 1 sales: Shop 3, week 2 sales: Shop 3, week 3 sales: Shop 3, week 4 sales: Shop        Week 1  Week 2  Week 3  Week 4  Shop total
1           120     150     130     160     560
2           90      110     100     95      395
3           200     180     210     190     780
Week total  410     440     440     445     1735
Grand total: 1735
Best shop: Shop 3 with 780
Best week: Week 4 with 445
Address of sales[2][1] if base is 100: 136
&sales[2][1] - &sales[0][0] = 9
```

### Test 2 (normal)

Input: 0 0 0 0 0 0 0 0 0 0 0 0

```
Shop 1, week 1 sales: Shop 1, week 2 sales: Shop 1, week 3 sales: Shop 1, week 4 sales: Shop 2, week 1 sales: Shop 2, week 2 sales: Shop 2, week 3 sales: Shop 2, week 4 sales: Shop 3, week 1 sales: Shop 3, week 2 sales: Shop 3, week 3 sales: Shop 3, week 4 sales: Shop        Week 1  Week 2  Week 3  Week 4  Shop total
1           0       0       0       0       0
2           0       0       0       0       0
3           0       0       0       0       0
Week total  0       0       0       0       0
Grand total: 0
Best shop: Shop 1 with 0
Best week: Week 1 with 0
Address of sales[2][1] if base is 100: 136
&sales[2][1] - &sales[0][0] = 9
```

### Test 3 (boundary / invalid)

Input: -5 10 10 10 10 10 10 10 10 10 10 10 10

```
Shop 1, week 1 sales: Invalid sales. Enter 0 or more.
Shop 1, week 1 sales: Shop 1, week 2 sales: Shop 1, week 3 sales: Shop 1, week 4 sales: Shop 2, week 1 sales: Shop 2, week 2 sales: Shop 2, week 3 sales: Shop 2, week 4 sales: Shop 3, week 1 sales: Shop 3, week 2 sales: Shop 3, week 3 sales: Shop 3, week 4 sales: Shop        Week 1  Week 2  Week 3  Week 4  Shop total
1           10      10      10      10      40
2           10      10      10      10      40
3           10      10      10      10      40
Week total  30      30      30      30      120
Grand total: 120
Best shop: Shop 1 with 40
Best week: Week 1 with 30
Address of sales[2][1] if base is 100: 136
&sales[2][1] - &sales[0][0] = 9
```

Explanation: The column size must be written in the parameter because the compiler needs it to calculate where each row starts in memory (row x columns + column). For sales[2][1] with base 100: (2 x 4 + 1) x 4 + 100 = 136. The printed difference &sales[2][1] - &sales[0][0] is 9, meaning 9 elements apart, which matches 2 full rows of 4 plus 1.

## Q4. Account Name and Password Checker (strings)

Inputs: a password, a sentence and a word. Outputs: which password rules fail, vowel count and the reversed word.

Pseudocode: Check length, digit, uppercase and lowercase separately using isdigit, isupper and islower. Read the sentence with getline and count vowels. Build the reversed string character by character from the end.

### Test 1 (normal)

Input: Pakistan2024 Programming Fundamentals Fundamentals

```
Enter password: Password is valid
Enter a sentence: Vowels: 7
Enter a word to reverse: Reversed: slatnemadnuF
```

### Test 2 (normal)

Input: Pak2024 Hello World abc

```
Enter password: Fails: at least 8 characters
Enter a sentence: Vowels: 3
Enter a word to reverse: Reversed: cba
```

### Test 3 (boundary / invalid)

Input: pakistan2024 AEIOU x

```
Enter password: Fails: at least one uppercase letter
Enter a sentence: Vowels: 5
Enter a word to reverse: Reversed: x
```

## Q5. Smart Meter Pointer Trace (pointers)

Input: none. Outputs: the pointer trace, x after increment, swap result and doubled readings.

Pseudocode: Predicted output: 20 10 30 20 3, then 16. swapValues exchanges through pointers and doubleAll uses a moving pointer; both are tested with assert.

### Test 1 (normal)

Input: (no input)

```
20 10 30 20 3
16
After swap: a = 9, b = 5
Doubled readings: 20 40 60 80 100
```

### Test 2 (normal)

Input: (no input)

```
20 10 30 20 3
16
After swap: a = 9, b = 5
Doubled readings: 20 40 60 80 100
```

### Test 3 (boundary / invalid)

Input: (no input)

```
20 10 30 20 3
16
After swap: a = 9, b = 5
Doubled readings: 20 40 60 80 100
```

Explanation: Address trace for p (readings starts at 1000, 4 bytes per int): *(p + 1) prints 20 and p stays 1000. *p++ prints 10, then p becomes 1004. *++p first moves p to 1008 and prints 30. *--p moves p back to 1004 and prints 20. end - start is 3 elements. The actual output matched the prediction.

## Q6. Rainfall Recorder (dynamic memory)

Inputs: number of days and rainfall for each day. Outputs: total, average and highest rainfall. Invalid day counts are rejected and asked again.

Pseudocode: Allocate double *rain = new double[n], read values, compute total/average/highest, then delete[] rain and set rain to nullptr. The same program is rewritten with vector in q6_vector.cpp.

### Test 1 (normal)

Input: 4 12.5 0 30 7.5

```
Enter number of days: Rainfall day 1 (mm): Rainfall day 2 (mm): Rainfall day 3 (mm): Rainfall day 4 (mm): Total: 50.00 mm
Average: 12.50 mm
Highest: 30.00 mm
```

### Test 2 (normal)

Input: 1 5

```
Enter number of days: Rainfall day 1 (mm): Total: 5.00 mm
Average: 5.00 mm
Highest: 5.00 mm
```

### Test 3 (boundary / invalid)

Input: 0 2 10 20

```
Enter number of days: Invalid: number of days must be more than 0
Enter number of days: Rainfall day 1 (mm): Rainfall day 2 (mm): Total: 30.00 mm
Average: 15.00 mm
Highest: 20.00 mm
```

Explanation: Memory from new is stored on the heap, so its size can be decided while the program runs. A memory leak happens when heap memory is never released with delete, so it stays reserved and unusable. The vector version needs no delete because the vector automatically frees its memory when it goes out of scope.

## Q7. Student Result Register (array of structures)

Inputs: roll, name and CGPA for 5 students, then a roll to search. Outputs: register table, topper, search result and probation count.

Pseudocode: Define struct Student and Student list[5]. inputStudent validates CGPA, printStudent prints a row, and findTopper, findByRoll and countProbation answer the reports.

### Test 1 (normal)

Input: 1 Ali 3.4 2 Sara 3.8 3 Hamza 1.9 4 Ayesha 3.1 5 Bilal 1.7 4

```
Student 1:
Roll number: Name: CGPA (0.0 to 4.0): Student 2:
Roll number: Name: CGPA (0.0 to 4.0): Student 3:
Roll number: Name: CGPA (0.0 to 4.0): Student 4:
Roll number: Name: CGPA (0.0 to 4.0): Student 5:
Roll number: Name: CGPA (0.0 to 4.0): Roll    Name            CGPA
1       Ali             3.40
2       Sara            3.80
3       Hamza           1.90
4       Ayesha          3.10
5       Bilal           1.70
Topper: Sara
Topper (through pointer): Sara
Enter roll number to search: Found: Ayesha
Students on probation: 2
```

### Test 2 (normal)

Input: 1 Ali 3.4 2 Sara 3.8 3 Hamza 1.9 4 Ayesha 3.1 5 Bilal 1.7 99

```
Student 1:
Roll number: Name: CGPA (0.0 to 4.0): Student 2:
Roll number: Name: CGPA (0.0 to 4.0): Student 3:
Roll number: Name: CGPA (0.0 to 4.0): Student 4:
Roll number: Name: CGPA (0.0 to 4.0): Student 5:
Roll number: Name: CGPA (0.0 to 4.0): Roll    Name            CGPA
1       Ali             3.40
2       Sara            3.80
3       Hamza           1.90
4       Ayesha          3.10
5       Bilal           1.70
Topper: Sara
Topper (through pointer): Sara
Enter roll number to search: Student not found
Students on probation: 2
```

### Test 3 (boundary / invalid)

Input: 1 Ali 5.0 3.0 2 Sara 3.8 3 Hamza 1.9 4 Ayesha 3.1 5 Bilal 1.7 1

```
Student 1:
Roll number: Name: CGPA (0.0 to 4.0): Invalid CGPA. Enter a value from 0.0 to 4.0.
CGPA (0.0 to 4.0): Student 2:
Roll number: Name: CGPA (0.0 to 4.0): Student 3:
Roll number: Name: CGPA (0.0 to 4.0): Student 4:
Roll number: Name: CGPA (0.0 to 4.0): Student 5:
Roll number: Name: CGPA (0.0 to 4.0): Roll    Name            CGPA
1       Ali             3.00
2       Sara            3.80
3       Hamza           1.90
4       Ayesha          3.10
5       Bilal           1.70
Topper: Sara
Topper (through pointer): Sara
Enter roll number to search: Found: Ali
Students on probation: 2
```

Explanation: Use . with a structure object, for example list[topperIndex].name. Use -> with a pointer to a structure, for example p->name, which is short for (*p).name.

## Q8. Clinic Appointment Manager (structures and vector)

Inputs: menu choices, patient name, age and fee, and an ID to search. Outputs: patient table, search result, total fees and oldest patient. Stopping condition: menu choice 0.

Pseudocode: Patients are kept in vector<Patient> with automatic IDs from 1. totalFees is assert-tested before the menu. A nested loop prints the ruled table.

### Test 1 (normal)

Input: 1 Ali 30 500 1 Sara 45 800 2 3 2 4 0

```
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Name: Age (0 to 120): Fee: Patient added with ID 1
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Name: Age (0 to 120): Fee: Patient added with ID 2
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: --------------------------------------------
ID    Name                Age     Fee
--------------------------------------------
1     Ali                 30      500.00
--------------------------------------------
2     Sara                45      800.00
--------------------------------------------
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Enter patient ID: Found: Sara, age 45, fee 800.00
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Total fees: 1300.00
Oldest patient: Sara (age 45)
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Thank you
```

### Test 2 (normal)

Input: 2 3 1 4 0

```
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: No patients registered.
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Enter patient ID: Patient not found
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: No patients registered.
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Thank you
```

### Test 3 (boundary / invalid)

Input: 1 Ali 150 40 -100 500 3 99 0

```
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Name: Age (0 to 120): Invalid age. Enter a value from 0 to 120.
Age (0 to 120): Fee: Invalid fee. Fee cannot be negative.
Fee: Patient added with ID 1
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Enter patient ID: Patient not found
1 Add patient  2 Show all  3 Search by ID  4 Total fees and oldest  0 Exit
Choice: Thank you
```

Explanation: The vector is passed by const reference so the functions can read it without copying it, while const prevents accidental changes.

## GitHub Repository

https://github.com/muazofficial96-collab/Assigment-2
