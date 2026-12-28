#include <iostream>
#include <string>

#include "../Libraries/basic.h"
#include "../Libraries/class_and_complex.h"
#include "../Libraries/det_power.h"
#include "../Libraries/inverse_divide.h"
#include "../Libraries/parse_matrix.h"
#include "../Libraries/inputs_and_errors_handler.h"

#include "../Test Files/test_cases.h"

using namespace std;

int main()
{
	/*----Tests for every function in the project----*/

	//test_basic_main(); //passed
	//test_class_and_complex_main(); //passed
	//test_det_power_main(); //passed
	//test_inverse_divide_main(); //passed
	//test_parse_matrix_main(); //passed
	
	/*----Test with the 8 examples from the project description----*/
	//test_general_main(); //passed
	
	/*-----------------------Main Program--------------------------------*/

	/*----First: Get data of first input----*/

	matrix matrix1 = getMatrix();


	/*----Second: Get the operand----*/
	char operation = cin.get();
	cin.ignore();

	/*----Third: Initialize matrix2 with default size----*/
	matrix matrix2;

	/*----Fourth: Apply the operation on the first matrix and the second matrix IF NEEDED----*/
	switch (operation)
	{
		case '+':
		{
			matrix2 = getMatrix();
			same_dimensions(matrix1, matrix2);
			addMatrix(matrix1, matrix2).display_matrix();
			break;
		}
		case '-':
		{
			matrix2 = getMatrix();
			same_dimensions(matrix1, matrix2);
			subtractMatrix(matrix1, matrix2).display_matrix();
			break;
		}
		case '*':
		{
			matrix2 = getMatrix();
			can_multiply(matrix1, matrix2);
			multiplyMatrix(matrix1, matrix2).display_matrix();
			break;
		}
		case '^':
		{
			bool ok;

			matrix result(matrix1.get_rows(), matrix1.get_cols());
			is_square(matrix1);

			int power_int = 0;
			cin >> power_int;

			if (power_int > 0)
			{
				powerMatrix(matrix1, power_int, result, ok);
				result.display_matrix();
			}
			else
			{
				cout << "ERROR" << endl;
				exit(1);
			}
			break;
		}
		case 'T':
		{
			transposeMatrix(matrix1).display_matrix();
			break;
		}
		case 'D':
		{
			bool ok;
			is_square(matrix1);
			determinantMatrix(matrix1, ok).display_complex();
			break;
			
		}
		case 'I':
		{
			is_invertible(matrix1);
			inverseMatrix(matrix1).display_matrix();
			break;
		}
		case '/':
		{
			matrix matrix2 = getMatrix();
			is_divisible(matrix1, matrix2);
			divideMatrix(matrix1, matrix2).display_matrix();
			break;
		}
		default:
			cout << "ERROR" << endl;
			exit(1);
	}

	return 0;
}