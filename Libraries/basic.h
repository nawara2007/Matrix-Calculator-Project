#ifndef BASIC_H
#define BASIC_H

#include "class_and_complex.h"

// Addition
matrix addMatrix(const matrix& A, const matrix& B);

// Subtraction
matrix subtractMatrix(const matrix& A, const matrix& B);

// Multiplication
matrix multiplyMatrix(const matrix& A, const matrix& B);

// Transpose
matrix transposeMatrix(const matrix& A);

#endif