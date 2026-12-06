# polynomial_calculator_dsa_lab


### A Data Structures Project Using Arrays and Structures

##  1. About the Project

The Polynomial Calculator is a simple calculator made using the C programming language.
It helps users perform different mathematical operations on polynomials.
In this project, we use arrays to store polynomial values and structures to organize polynomial data.
Users can enter two polynomials and perform different operations like addition, subtraction, multiplication, and differentiation.
This project is useful for beginners who want to learn how arrays and structures work in real programming.
---
##  2. Project Objectives
The main objectives of this project are:

- To understand the concept of arrays in C.
- To learn how to use structures.
- To understand polynomial representation.
- To perform mathematical operations using programming.
- To learn how to create and use functions.
- To improve logical thinking and problem-solving skills.
---
##  3. What is a Polynomial?

A polynomial is a mathematical expression that contains variables, numbers, and powers.

For example:

P(x) = 3x² + 2x + 5

Here:

- 3, 2, and 5 are called coefficients.
- x is the variable.
- 2 is the power of x.
- 5 is the constant value.
- 2 is the highest power, so the degree is 2.

Another example:

Q(x) = 4x³ + 3x + 7

The highest power is 3, so its degree is 3.

---

##  4. Basic Concepts Used in This Project

### 4.1 What is an Array?

An array is a collection of values stored under one name.

Example:

```c
int a[5] = {10, 20, 30, 40, 50};
```

In this project, arrays are used to store polynomial coefficients.

Example:

P(x) = 3x² + 2x + 5

Array representation:

| Array Index | Value |
|---|---|
| 0 | 5 |
| 1 | 2 |
| 2 | 3 |

Here, the index represents the power of x, and the value represents its coefficient.

### 4.2 What is a Structure?

A structure is used to store different related values together.

Example:

```c
struct Polynomial {
    int coeff[100];
    int degree;
};
```

In this project:

- `coeff[]` stores polynomial coefficients.
- `degree` stores the highest power of the polynomial.

### 4.3 What is a Function?

A function is a block of code that performs a particular task.

We use separate functions for:

- Taking polynomial input.
- Displaying polynomials.
- Adding polynomials.
- Subtracting polynomials.
- Multiplying polynomials.
- Differentiating polynomials.

This makes the program easier to understand and manage.

### 4.4 What is a Loop?

A loop repeats a block of code until a condition becomes false.

In this project, loops are used to read coefficients and perform polynomial calculations.

### 4.5 What is Switch Case?

Switch case is used to select an operation based on the user's choice.

For example:

```c
switch(choice) {
    case 1:
        printf("Addition");
        break;

    case 2:
        printf("Subtraction");
        break;
}
```

It helps create a menu-driven calculator.

---

##  5. Operations Available

Our Polynomial Calculator supports four main operations.

###  5.1 Polynomial Addition

Addition means adding the coefficients of terms having the same power.

Example:

P(x) = 3x² + 2x + 5

Q(x) = 4x² + 3x + 7

Addition:

P(x) + Q(x)

= (3+4)x² + (2+3)x + (5+7)

**Answer: 7x² + 5x + 12**

How it works in the program:

- Read both polynomial arrays.
- Add coefficients having the same index.
- Store the result in another array.
- Display the final polynomial.

###  5.2 Polynomial Subtraction

Subtraction means subtracting the coefficients of the second polynomial from the first polynomial.

Example:

P(x) = 3x² + 2x + 5

Q(x) = 2x² + 4x + 3

Subtraction:

P(x) - Q(x)

= (3-2)x² + (2-4)x + (5-3)

**Answer: x² - 2x + 2**

How it works:

- Read both polynomials.
- Subtract corresponding coefficients.
- Store the answer in a result array.
- Display the result.

###  5.3 Polynomial Multiplication

Multiplication means multiplying every term of the first polynomial by every term of the second polynomial.

Example:

P(x) = x + 2

Q(x) = x + 3

Multiplication:

(x + 2)(x + 3)

= x² + 3x + 2x + 6

**Answer: x² + 5x + 6**

How it works:

- Read both polynomial arrays.
- Multiply each coefficient of the first polynomial with every coefficient of the second polynomial.
- Add their powers to find the result index.
- Add the products at the same index.
- Display the final answer.

###  5.4 Polynomial Differentiation

Differentiation means finding the derivative of a polynomial.

Basic mathematical rule:

d/dx (axⁿ) = a × n × xⁿ⁻¹

Example:

P(x) = 3x² + 2x + 5

Differentiation:

P'(x) = 3 × 2x²⁻¹ + 2 × 1x¹⁻¹

**Answer: 6x + 2**

How it works:

- Read the polynomial.
- Multiply each coefficient by its power.
- Reduce each power by one.
- Store the result in another array.
- Display the derivative.

---

##  6. Software Requirements

To run this project, you need:

- C programming language.
- GCC compiler.
- VS Code / Code::Blocks / Dev-C++.
- Windows, Linux, or macOS.

---

##  7. How to Run the Project

### Step 1: Download the Project

Clone the GitHub repository:

```bash
git clone https://github.com/your-username/polynomial-calculator.git
```

### Step 2: Open the Project Folder

```bash
cd polynomial-calculator
```

### Step 3: Compile the Program

```bash
gcc polynomial.c -o polynomial
```

### Step 4: Run the Program

For Windows:

```bash
polynomial.exe
```

For Linux or macOS:

```bash
./polynomial
```

---

##  8. Program Menu

When you run the program, you will see this menu:

```text
========================================
       POLYNOMIAL CALCULATOR
========================================
       DATA STRUCTURES PROJECT
========================================

1. Enter First Polynomial
2. Enter Second Polynomial
3. Display Polynomials
4. Polynomial Addition
5. Polynomial Subtraction
6. Polynomial Multiplication
7. Polynomial Differentiation
8. Exit

Enter your choice:
```

Select the number of the operation you want to perform.

---

##  9. Sample Output

Suppose we enter:

First Polynomial:

P(x) = 3x² + 2x + 5

Second Polynomial:

Q(x) = 2x² + 4x + 3

The calculator gives these results:

```text
ADDITION RESULT:
5x^2 + 6x + 8

SUBTRACTION RESULT:
x^2 - 2x + 2

MULTIPLICATION RESULT:
6x^4 + 16x^3 + 27x^2 + 26x + 15

DIFFERENTIATION RESULT:
6x + 2
```

---

##  10. Time Complexity

Time complexity tells us how much time an operation takes as the input size increases.

| Operation | Time Complexity |
|---|---|
| Addition | O(max(n, m)) |
| Subtraction | O(max(n, m)) |
| Multiplication | O(n × m) |
| Differentiation | O(n) |

Where:
- n = Degree of first polynomial.
- m = Degree of second polynomial.

---

##  11. Advantages of This Project

- Easy to understand and use.
- Uses basic concepts of C programming.
- Helps beginners understand arrays and structures.
- Performs multiple mathematical operations.
- Uses separate functions for different tasks.
- Improves programming and logical skills.

---

##  12. Future Improvements

In the future, we can add more features:

- Polynomial evaluation.
- Polynomial integration.
- Saving polynomial data in files.
- Better user interface.
- More input validation.
- Graphical representation of polynomials.

---

##  13. What I Learned

By developing this project, I learned:

1. How to store polynomial coefficients using arrays.
2. How to use structures in C.
3. How to create user-defined functions.
4. How to perform mathematical operations using loops.
5. How to use switch case for menu-driven programs.
6. How to solve real mathematical problems using programming.
7. How to understand time complexity.

---

##  14. Conclusion

The Polynomial Calculator is a useful beginner-friendly project developed using C programming.

It demonstrates how arrays and structures can be used to represent and manipulate polynomial expressions.

The project successfully performs addition, subtraction, multiplication, and differentiation.

Through this project, we can understand the practical use of data structures and improve our C programming skills.

---

##  15. Author

**Name:** JASKIRAN KAUR

**Project:** Polynomial Calculator dsa lab

**Technology:** C Programming

**Subject:** Data Structures

---

## Support

If you like this project, please give this repository a  on GitHub.

Thank you for visiting my project! 
