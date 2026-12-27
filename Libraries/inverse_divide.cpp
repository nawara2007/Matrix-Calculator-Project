#include "class_and_complex.h"
#include "inverse_divide.h"
#include "basic.h"

matrix inverseMatrix(const matrix& A)
{
	int n = A.get_rows();
	matrix I(n, n);
	for(int i=0;i<n ;i++)
		for (int j = 0;j < n;j++)
		{
			if(i==j)
				I.set_element(i, j, complex(1));
			else
				I.set_element(i, j, complex(0));
		}
	matrix temp(n, n);
	for(int i=0;i<n;i++)
		for(int j=0;j<n;j++)
			temp.set_element(i, j, A.get_element(i, j));
	for (int p = 0; p < n; p++) {
		complex pivot = temp.get_element(p, p);
		// Check whether the pivot is zero and swap rows if necessary
		if (pivot.get_real() == 0 && pivot.get_imag() == 0) {

			int row = p + 1;


			while (row < n) {
				complex candidate = temp.get_element(row, p);

				if (candidate.get_real() != 0 || candidate.get_imag() != 0) {
					break;
				}

				row++;
			}
			for (int j = 0; j < n; j++) {
				complex temp_value = temp.get_element(p, j);
				temp.set_element(p, j, temp.get_element(row, j));
				temp.set_element(row, j, temp_value);
				complex temp_value_I = I.get_element(p, j);
				I.set_element(p, j, I.get_element(row, j));
				I.set_element(row, j, temp_value_I);
			}
		
			pivot = temp.get_element(p, p);
			//End
		}
		complex pivot_inverse = complex(1).div(pivot);
		for (int j = 0; j < n; j++) {
			temp.set_element(p, j, temp.get_element(p, j).mul(pivot_inverse));
			I.set_element(p, j, I.get_element(p, j).mul(pivot_inverse));
		}
			for (int i = 0; i < n; i++) {
				if (i != p) {
					complex factor = temp.get_element(i, p); 
					for (int j = 0; j < n; j++) {
						temp.set_element(i, j, temp.get_element(i, j).sub(factor.mul(temp.get_element(p, j))));
						I.set_element(i, j, I.get_element(i, j).sub(factor.mul(I.get_element(p, j))));

					}
				}
			}

		}

	return I;
	}
matrix divideMatrix(const matrix& A, const matrix& B)
{
	matrix B_inv = inverseMatrix(B);
	return multiplyMatrix(A, B_inv);

}

 
