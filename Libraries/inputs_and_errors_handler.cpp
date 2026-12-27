#include <iostream>
#include <string>
#include "class_and_complex.h"
#include "parse_matrix.h"
#include "det_power.h"

using namespace std;

matrix getMatrix()
{
	int rows_in =0, cols_in=0;
	string input_matrix_raw;

	getline(cin, input_matrix_raw);
	getDimensions(input_matrix_raw, rows_in, cols_in);
	matrix matrix_in(rows_in, cols_in);

	if (parseMatrix(input_matrix_raw, matrix_in))
	{
		return matrix_in;
	}
	else {
		cout << "Error" << endl;
		exit(1);
	}
}

void same_dimensions(const matrix& mat1, const matrix& mat2) // for plus and minus
{
	if (mat1.get_rows() != mat2.get_rows() || mat1.get_cols() != mat2.get_cols())
	{
		cout << "Error" << endl;
		exit(1);
	}
}

void can_multiply(const matrix& mat1, const matrix& mat2) // same columns of mat1 and rows of mat2
{
	if (mat1.get_cols() != mat2.get_rows())
	{
		cout << "Error" << endl;
		exit(1);
	}
}

void is_square(const matrix& mat) // for determinant and inverse and power
{
	if (mat.get_rows() != mat.get_cols())
	{
		cout << "Error" << endl;
		exit(1);
	}
}

void is_invertible(const matrix& mat) // is sqaure and has a non-zero determinant
{
	is_square(mat);
	bool ok;
	if (determinantMatrix(mat, ok).get_imag() == 0.0 && determinantMatrix(mat, ok).get_real() == 0.0)
	{
		cout << "Error" << endl;
		exit(1);
	}
	return;
}

void is_divisible(const matrix& mat1, const matrix& mat2) // for division [is_invertible for mat2 and can_multiply mat1, mat2]
{
	is_invertible(mat2);
	can_multiply(mat1, mat2);
	return;
}
