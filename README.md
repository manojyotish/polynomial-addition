# Polynomial Addition in C

## 📌 Project Overview

This project implements the addition of two polynomials using the C programming language.

It uses a **2D array representation** to store polynomial terms, where each term contains:

- Coefficient
- Power of X
- Power of Y

The program compares the powers of corresponding terms in both polynomials. If the powers match, their coefficients are added. Otherwise, the term is inserted into the result.

## 🚀 Features

- Addition of two polynomials.
- Uses 2D arrays for storing polynomial terms.
- Automatically identifies matching terms.
- Adds coefficients of terms having the same powers.
- Supports polynomials with two variables (X and Y).
- Simple and beginner-friendly implementation.

## 🛠️ Technologies Used

- **Language:** C
- **Concepts:**
  - 2D Arrays
  - Loops
  - Conditional Statements
  - Array Traversal
  - Polynomial Operations

## 📂 Project Structure

    Polynomial-Addition/
    │
    ├── polynomial addition.c
    └── README.md

## ⚙️ How It Works

Each polynomial term is stored in three columns:

| Column | Description |
|--------|-------------|
| 0 | Coefficient |
| 1 | Power of X |
| 2 | Power of Y |

For example, `5x²y³` is stored as:

| Coefficient | X Power | Y Power |
|-------------|---------|---------|
| 5 | 2 | 3 |

### Algorithm

1. Take the number of terms in the first polynomial.
2. Input the coefficient and powers of X and Y.
3. Take the number of terms in the second polynomial.
4. Input its terms.
5. Copy the first polynomial into the result array.
6. Compare each term of the second polynomial with the result.
7. If powers match, add their coefficients.
8. If powers do not match, insert the new term.
9. Display the final polynomial.

## 💻 Sample Input

    Enter terms in first polynomial: 2

    Enter coefficient, x power, y power:
    5 2 1
    3 1 2

    Enter terms in second polynomial: 2

    Enter coefficient, x power, y power:
    4 2 1
    6 0 2

## 📤 Sample Output

    Result: 9x^2y^1 + 3x^1y^2 + 6y^2
