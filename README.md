# Programming Fundamentals — Lab Assignments

A collection of beginner-level C++ console programs prepared for the Programming Fundamentals lab. The repository contains four small exercises focused on taking input, performing basic calculations, and displaying formatted output.

## About the Group

We are a five-member student group working on foundational programming exercises. This repository brings our lab tasks together in one place so the source code and sample program screenshots are easy to review.

## Team Members

| No. | Name | Roll Number |
|:--:|---|---|
| 1 | Syed Muhammad Ghazi Ali | 26-Arid-4700 |
| 2 | Muhammad Farhan | 26-Arid-4661 |
| 3 | Saad Ahmed | 26-Arid-4689 |
| 4 | Muhammad Bilal | 26-Arid-4659 |
| 5 | Ali Abbas | 26-Arid-4563 |

## Repository Contents

| Lab Task | Source File | Purpose |
|---|---|---|
| Q1 — Student Information | `Lab Q.1/LAB ASSIGNMENT Q1.cpp` | Accepts a student's name, registration number, semester, and department, then displays the entered information. |
| Q2 — Product Bill | `Lab Q.2/LAB ASSIGNMENT Q2.cpp` | Takes a product name, quantity, and price per item, calculates the total bill, and prints a bill summary. |
| Q3 — Employee Salary | `LAb Q.3/LAB ASSIGNMENT Q3.cpp` | Takes an employee's name, ID, basic salary, and allowance, adds the salary and allowance, and displays the total. |
| Q4 — Rectangle Area | `Lab Q.4/LAB ASSIGNMENT Q4.cpp` | Takes the rectangle's length and width, calculates its area, and displays the result in square centimetres. |

## Concepts Practised

These exercises demonstrate introductory C++ programming concepts:

- Standard input and output using `cin`, `cout`, and `getline()`
- Variables and basic data types, including `string`, `int`, and `double`
- Arithmetic operations: addition and multiplication
- Storing calculation results in variables
- Displaying output with labels and line breaks
- Using the `iostream` and `string` headers

## Program Workflows

### Q1 — Student Information
1. Ask the user to enter the student's name.
2. Read the registration number, semester, and department.
3. Display the collected details under a student-information heading.

### Q2 — Product Bill
1. Ask for the product name.
2. Read the quantity and price per item.
3. Multiply quantity by item price to calculate the total bill.
4. Display the product name, quantity, and calculated bill.

### Q3 — Employee Salary
1. Read the employee's name and ID.
2. Ask for the basic salary and allowance.
3. Add the two amounts.
4. Display the employee's name, ID, and total salary.

### Q4 — Rectangle Area
1. Read the rectangle's length and width.
2. Multiply the two values.
3. Display the calculated area in square centimetres.

## Requirements

- A C++ compiler, such as **g++** or **MinGW**
- A terminal or C++ IDE
- The source files included in this repository

No external libraries or frameworks are required. The programs use standard C++ headers.

## How to Compile and Run

Open a terminal in the folder containing the relevant `.cpp` file.

**Windows (MinGW):**

```bash
g++ "LAB ASSIGNMENT Q1.cpp" -o lab_q1.exe
lab_q1.exe
```

For another task, replace the source filename and output name with the corresponding Q2, Q3, or Q4 file.

**Linux / macOS:**

```bash
g++ "LAB ASSIGNMENT Q1.cpp" -o lab_q1
./lab_q1
```

Compile and run each source file separately because every lab task has its own `main()` function.

## Folder Structure

```text
PF_Lab/
├── Lab Q.1/
│   ├── LAB ASSIGNMENT Q1.cpp
│   ├── LAB ASSIGNMENT Q1.exe
│   └── Screenshot (35).png
├── Lab Q.2/
│   ├── LAB ASSIGNMENT Q2.cpp
│   ├── LAB ASSIGNMENT Q2.exe
│   └── Screenshot (36).png
├── LAb Q.3/
│   ├── LAB ASSIGNMENT Q3.cpp
│   ├── LAB ASSIGNMENT Q3.exe
│   └── Screenshot (37).png
└── Lab Q.4/
    ├── LAB ASSIGNMENT Q4.cpp
    ├── LAB ASSIGNMENT Q4.exe
    └── Screenshot (38).png
```

## Learning Outcome

The four tasks provide practice with the basic structure of a C++ program: accepting user input, assigning values to variables, applying simple arithmetic, and presenting results. Together, they form a starting point for developing confidence with console-based programming.

---

**Course:** Programming Fundamentals  
**Repository:** PF_Lab  
**Language:** C++
