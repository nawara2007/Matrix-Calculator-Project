#include "../Libraries/class_and_complex.h"
#include "../Libraries/basic.h"
#include "test_cases.h"
#include <iostream>

int test_basic_main() {
	matrix A(2, 2);
	matrix B(2, 2);
	A.set_element(0, 0, complex(1, 2));
	A.set_element(0, 1, complex(3, 0));
    A.set_element(1, 0, complex(0, -1));
	A.set_element(1, 1, complex(4, 2));
	B.set_element(0, 0, complex(2, 1));
	B.set_element(0, 1, complex(1, 0));
	B.set_element(1, 0, complex(0, 2));
	B.set_element(1, 1, complex(3, 1));

	std::cout << "Matrix A:\n";
	A.display_matrix();
	std::cout << "Matrix B:\n";
	B.display_matrix();
    // Addition
    std::cout << "Addition:\n";
    matrix sumResult = addMatrix(A, B);
    sumResult.display_matrix();

    // Subtraction
    std::cout << "Subtraction:\n";
    matrix subtractResult = subtractMatrix(A, B);
    subtractResult.display_matrix();

    // Multiplication
    std::cout << "Multiplication:\n";
    matrix multiplyResult = multiplyMatrix(A, B);
    multiplyResult.display_matrix();

    // Transpose of A
    std::cout << "Transpose of A:\n";
    matrix transposeResult = transposeMatrix(A);
    transposeResult.display_matrix();

    exit(0);
}
