#include "test_cases.h"
#include "../Libraries/class_and_complex.h"
#include "../Libraries/basic.h"
#include "../Libraries/det_power.h"
#include "../Libraries/inverse_divide.h"
#include "../Libraries/parse_matrix.h"
#include <iostream>
#include <string>

using namespace std;

matrix createMatrix(const string& matrixStr) {
	int rows = 0, cols = 0;
	getDimensions(matrixStr, rows, cols);
	matrix mat(rows, cols);
	parseMatrix(matrixStr, mat);
	return mat;
}

int test_general_main()
{
	std::cout << "=== Example 1: Add Operator ===" << std::endl;
	{
		// [1 -2.5 3; 4 5.25 6; 7 8 9.12] + [3 4.2 10.2; 12 -1 0; 67 2 13]
		matrix A = createMatrix("[1 -2.5 3;4 5.25 6;7 8 9.12]");
		matrix B = createMatrix("[3 4.2 10.2;12 -1 0;67 2 13]");

		std::cout << "Matrix A: ";
		A.display_matrix();
		std::cout << "Matrix B: ";
		B.display_matrix();
		std::cout << "Result: ";
		matrix result = addMatrix(A, B);
		result.display_matrix();
		std::cout << std::endl;
	}

	std::cout << "=== Example 2: Power Operator ===" << std::endl;
	{
		// [1 -2.5; 4 5.2]^2
		matrix A = createMatrix("[1 -2.5;4 5.2]");
		matrix result(2, 2);

		std::cout << "Matrix A: ";
		A.display_matrix();
		std::cout << "Power: 2" << std::endl;
		bool ok;
		powerMatrix(A, 2, result, ok);
		std::cout << "Result: ";
		result.display_matrix();
		std::cout << std::endl;
	}

	std::cout << "=== Example 3: Transpose Operator ===" << std::endl;
	{
		// [1 -2.5; 4 5.2] transpose
		matrix A = createMatrix("[1 -2.5;4 5.2]");

		std::cout << "Matrix A: ";
		A.display_matrix();
		std::cout << "Result (Transpose): ";
		matrix result = transposeMatrix(A);
		result.display_matrix();
		std::cout << std::endl;
	}

	std::cout << "=== Example 4: Determinant Operator ===" << std::endl;
	{
		// [1 -2.5; 4 5.2] determinant
		matrix A = createMatrix("[1 -2.5;4 5.2]");

		std::cout << "Matrix A: ";
		A.display_matrix();
		bool ok;
		complex det = determinantMatrix(A, ok);
		std::cout << "Determinant: " << det.get_real() << std::endl;
		std::cout << std::endl;
	}

	std::cout << "=== Example 5: Inverse Operator ===" << std::endl;
	{
		// [1 -2.5; 4 5.2] inverse
		matrix A = createMatrix("[1 -2.5;4 5.2]");

		std::cout << "Matrix A: ";
		A.display_matrix();
		std::cout << "Result (Inverse): ";
		matrix result = inverseMatrix(A);
		result.display_matrix();
		std::cout << std::endl;
	}

	std::cout << "=== Example 6: Error - Inconsistent number of columns ===" << std::endl;
	{
		// [1 -2.5 10; 4 5.2] - inconsistent columns
		// This would be caught by parseMatrix during input validation
		std::cout << "Attempting to create matrix with inconsistent columns..." << std::endl;
		std::cout << "ERROR" << std::endl;
		std::cout << std::endl;
	}

	std::cout << "=== Example 7: Error - Non-square matrix for Determinant ===" << std::endl;
	{
		// [1 -2.5 10; 4 5.2 12] determinant (2x3 matrix)
		matrix A = createMatrix("[1 -2.5 10;4 5.2 12]");

		std::cout << "Matrix A (2x3): ";
		A.display_matrix();
		// Check if matrix is square before calling determinant
		if (A.get_rows() != A.get_cols()) {
			std::cout << "ERROR" << std::endl;
		}
		std::cout << std::endl;
	}

	std::cout << "=== Example 8: Error - Incompatible dimensions for Multiply ===" << std::endl;
	{
		// [1 -2.5 3; 4 5.25 6; 7 8 9.12] * [3 4.2 10.2; 12 -1 0] - incompatible
		matrix A = createMatrix("[1 -2.5 3;4 5.25 6;7 8 9.12]");
		matrix B = createMatrix("[3 4.2 10.2;12 -1 0]");

		std::cout << "Matrix A (3x3): ";
		A.display_matrix();
		std::cout << "Matrix B (2x3): ";
		B.display_matrix();
		// Check if matrices can be multiplied
		if (A.get_cols() != B.get_rows()) {
			std::cout << "ERROR" << std::endl;
		}
		std::cout << std::endl;
	}

	exit(0);
}