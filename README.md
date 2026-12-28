# Matrix Calculator

CSE231s Computer Programming project, Fall 2026.

A C++ console program that performs operations on real and complex matrices up to 100 x 100.

## Demo Video

Watch a walkthrough and demonstration of the Matrix Calculator on YouTube:
[Matrix Calculator Project Demo](https://youtu.be/iBR3wd5bzFM)

## Environment

| Item | Used |
|---|---|
| Language | C++ |
| IDE | Visual Studio Community |
| Compiler | MSVC |
| Workload | Desktop development with C++ |
| OS | Windows |

## Build and run

1. Clone the repository:
   ```
   git clone https://github.com/nawara2007/Matrix-Calculator-Project.git
   ```
2. Open the solution in Visual Studio Community. If there is no solution file, create an Empty Project (C++) and add the source files.
3. Press **Ctrl+F5** to build and run.

## Input format

A matrix is written inside square brackets. Values are separated by one space and rows by `;`.

```
[10 2.13 3;-5 0 4;16.5 1 8]
```

Complex values are written without spaces, for example `[3+2i -i;2i 5]`.

Enter the first matrix, then the operator, then the second input if the operator needs one. The program shows no prompts.

## Operators

| Operator | Operation | Second input |
|---|---|---|
| `+` | Add | Matrix |
| `-` | Subtract | Matrix |
| `*` | Multiply | Matrix |
| `/` | Multiply by the inverse of the second matrix | Matrix |
| `^` | Power | Positive integer |
| `T` | Transpose | None |
| `D` | Determinant | None |
| `I` | Inverse | None |

## Example

Input:
```
[1 -2.5;4 5.2]
T
```

Output:
```
[1 4;-2.5 5.2]
```

## Errors

The program prints `ERROR` and exits for invalid input, such as a malformed matrix, mismatched sizes, a non-square matrix where a square one is needed, or an invalid power.

## Architecture & Flow Diagram

![Matrix Calculator Diagram](diagram/MatrixCalculatorDiagram.png)

## Team

| Student name | Student ID | Class(es) / function(s) written | Test file |
|---|---|---|---|
| Aly Walid | 2500518 | matrix and complex classes | `test_class_and_complex.cpp` |
| Sherif Mohamed | 2500288 | parse Matrix | `test_parse_matrix.cpp` |
| Shahd Yasser | 2500418 | Basic operations (add, subtract, multiply, transpose) | `test_basic.cpp` |
| Shahd Emad | 2500309 | Determinant and power functions | `test_det_power.cpp` |
| Ali Osama | 2500346 | Inverse and divide functions | `test_inverse_divide.cpp` |
| Mohamed Mostafa | 2500560 | Inputs and errors handler, integration in main program | `test_general.cpp` |