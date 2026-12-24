# Matrix Addition and Multiplication in C

A beginner-friendly C program that performs **matrix addition** and **matrix multiplication** using two-dimensional arrays.

## Features

- Reads two matrices from the user.
- Adds the matrices when they have the same dimensions.
- Multiplies the matrices when the number of columns in the first matrix equals the number of rows in the second matrix.
- Checks that each matrix dimension is between 1 and 10.
- Displays a clear message when an operation is not possible.

## Source file

- `matrix.c` — complete C source code.

## Requirements

- A C compiler such as GCC.
- Any terminal or C IDE.

## Compile and run

Using GCC:

```bash
gcc matrix.c -o matrix
./matrix
```

On Windows with GCC:

```bash
gcc matrix.c -o matrix.exe
matrix.exe
```

## Sample input

The first matrix is:

```
1 2
3 4
```

The second matrix is:

```
5 6
7 8
```

Input entered in the program:

```
2 2
2 2
1 2
3 4
5 6
7 8
```

## Sample output

```
Matrix Addition:
6 8
10 12

Matrix Multiplication:
19 22
43 50
```

![Program output](screenshots/output.svg)

## Logic

**Matrix addition:** Each element is added to the element in the same row and column of the other matrix.

**Matrix multiplication:** Each result element is calculated by multiplying a row of the first matrix by a column of the second matrix and adding those products.

## Matrix dimension rules

- Addition is possible only when both matrices have the same number of rows and columns.
- Multiplication is possible only when the number of columns in the first matrix equals the number of rows in the second matrix.

## Author

GitHub: [kishoresundaravadivel](https://github.com/kishoresundaravadivel)
