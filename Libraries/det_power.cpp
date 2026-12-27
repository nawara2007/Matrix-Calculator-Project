#include "det_power.h"
#include "class_and_complex.h"
#include <iostream>
#include <cstdlib>

using namespace std;

complex determinantMatrix(const matrix& m, bool& ok) {
	if (m.get_rows() != m.get_cols() || m.get_rows() <= 0) {
		ok = false;
		return complex(0, 0);  //make sure the matrix is square and not empty
	}
	int n = m.get_rows();
	matrix work(n, n);
	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			work.set_element(i, j, m.get_element(i, j));
		}
	}//make another matrix to work on it and not change the original matrix
	int swaps = 0;
	for (int pivot = 0;pivot < n;pivot++) { //if first element of the row is zero we need to swap it with another row
		if (work.get_element(pivot, pivot).get_real() == 0.0 &&
			work.get_element(pivot, pivot).get_imag() == 0.0) {
			int swap_row = -1;
			for (int r = pivot + 1; r < n; r++) {
				if (work.get_element(r, pivot).get_real() != 0.0 ||
					work.get_element(r, pivot).get_imag() != 0.0) {
					swap_row = r;
					break;
				}
			}
			if (swap_row == -1) {
				return complex(0.0, 0.0);
			}
			for (int c = 0; c < n; c++) {
				complex temp = work.get_element(pivot, c);
				work.set_element(pivot, c, work.get_element(swap_row, c));
				work.set_element(swap_row, c, temp);
			}
			swaps++;
		}
		for (int row = pivot + 1; row < n; row++) {
			complex factor = work.get_element(row, pivot).div(work.get_element(pivot, pivot)); //calculate the factor of subtract that is the 1st pivot diveded by the element in the row subtracted from
			for (int col = pivot; col < n; col++) {
				complex updated = work.get_element(row, col).sub(factor.mul(work.get_element(pivot, col))); //subtract the row from the pivot row multiplied by the factor
				work.set_element(row, col, updated);

			}
		}
	}
complex result(1.0, 0.0);
	for (int i = 0; i < n; i++) {
		result = result.mul(work.get_element(i, i)); //multiply the diagonal elements to get the determinant
	}
	if (swaps % 2 != 0) {
		result=result.mul(complex(-1.0, 0.0));
	}
	ok = true;
	return result;
}

void powerMatrix(const matrix& m, int x, matrix& result, bool& ok) {
	if (m.get_rows() != m.get_cols() || x < 1) {
		ok = false;
		return;
	}
	ok = true;
	int n = m.get_rows();
	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			result.set_element(i, j, m.get_element(i, j));
		}
	}
	matrix temp(n, n);
	for (int k = 1; k < x; k++) { //power till x-1
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				complex sum(0.0, 0.0);
				for (int l = 0; l < n; l++) {
					sum = sum.add(result.get_element(i, l).mul(m.get_element(l, j)));//element in the result matrix is the sum of the multiplication of the row in the result matrix with the column in the temp matrix
				}
				temp.set_element(i, j, sum);
			}
		}
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				result.set_element(i, j, temp.get_element(i, j));
			}
		}

	}
}