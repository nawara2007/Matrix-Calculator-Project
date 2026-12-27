#include <iostream>
#include "../Libraries/class_and_complex.h"
#include "../Libraries/det_power.h"
#include "test_cases.h"

int test_det_power_main()
{
	matrix a(2, 2), r(2, 2);
	a.set_element(0, 0, complex(1));
	a.set_element(0, 1, complex(-2.5));
	a.set_element(1, 0, complex(4));
	a.set_element(1, 1, complex(5.2));
	bool ok;

	complex d = determinantMatrix(a, ok);
	std::cout << "det = " << d.get_real() << std::endl;

	powerMatrix(a, 2, r, ok);
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++)
			std::cout << r.get_element(i, j).get_real() << " ";
		std::cout << std::endl;
	}

	matrix b(2, 3);
	determinantMatrix(b, ok);
	if (!ok) std::cout << "ERROR" << std::endl;

	matrix c(2, 2), p(2, 2);
	c.set_element(0, 0, complex(0, 1));
	c.set_element(0, 1, complex(1, 0));
	c.set_element(1, 0, complex(1, 0));
	c.set_element(1, 1, complex(0, 1));

	complex dc = determinantMatrix(c, ok);
	std::cout << dc.get_real() << "," << dc.get_imag() << std::endl;

	powerMatrix(c, 2, p, ok);
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 2; j++)
			std::cout << "(" << p.get_element(i, j).get_real() << "," << p.get_element(i, j).get_imag() << ") ";
		std::cout << std::endl;
	}
	
	exit(0);
}
