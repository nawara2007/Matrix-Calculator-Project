#include <iostream>
#include "../Libraries/class_and_complex.h"
#include "../Libraries/inverse_divide.h"
#include "test_cases.h"

using namespace std;

int test_inverse_divide_main()
{
	matrix A(2, 2);

	A.set_element(0, 0, complex(2));
	A.set_element(0, 1, complex(1));
	A.set_element(1, 0, complex(1));
	A.set_element(1, 1, complex(1));
	matrix result = inverseMatrix(A);
	cout << "A inverse = ";
	result.display_matrix();
	// Expected inverse = [1 -1;-1 2]


	
	matrix B(3, 3);

	B.set_element(0, 0, complex(0));
	B.set_element(0, 1, complex(2));
	B.set_element(0, 2, complex(1));

	B.set_element(1, 0, complex(1));
	B.set_element(1, 1, complex(0));
	B.set_element(1, 2, complex(0));

	B.set_element(2, 0, complex(2));
	B.set_element(2, 1, complex(3));
	B.set_element(2, 2, complex(1));
	matrix result2 = inverseMatrix(B);
	cout << "B inverse = ";
	result2.display_matrix();
	//inverse = [0 1 0; -1 -2 1; 3 4 -2]

	matrix C(3, 3);

	C.set_element(0, 0, complex(0));
	C.set_element(0, 1, complex(1, 1));
	C.set_element(0, 2, complex(1));

	C.set_element(1, 0, complex(0));
	C.set_element(1, 1, complex(0));
	C.set_element(1, 2, complex(1, -1));

	C.set_element(2, 0, complex(1));
	C.set_element(2, 1, complex(1));
	C.set_element(2, 2, complex(0, 1));
	C.display_matrix();

	matrix result3 = inverseMatrix(C);

	cout << "C inverse = ";
	result3.display_matrix();
	// Expected inverse = [-0.5+0.5i  1-0.5i  1; 0.5-0.5i  -0.5  0; 0  0.5+0.5i  0]

	matrix divisionResult = divideMatrix(B, C);

	cout << "B / C = ";
	divisionResult.display_matrix();
	// Expected result = [1-i  -0.5+0.5i  0; -0.5+0.5i  1-0.5i  1; 0.5-0.5i  1-0.5i  2]
	
	exit(0);
}
