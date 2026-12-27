#ifndef input_and_errors_handler_H
#define input_and_errors_handler_H

#include "class_and_complex.h"

matrix getMatrix();

void same_dimensions(const matrix& mat1, const matrix& mat2); // for plus and minus
void can_multiply(const matrix& mat1, const matrix& mat2); // same columns of mat1 and rows of mat2
void is_square(const matrix& mat); // for determinant and power directly and inverse indirectly
void is_invertible(const matrix& mat); // is sqaure and has a non-zero determinant
void is_divisible(const matrix& mat1, const matrix& mat2); // for division [is_invertible for mat2 and can_multiply mat1, mat2]


#endif