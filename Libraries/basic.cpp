#include "class_and_complex.h"
#include "basic.h"

matrix addMatrix(const matrix& A, const matrix& B) {
    matrix result(A.get_rows(), A.get_cols());

    for (int i = 0; i < A.get_rows(); ++i) {
        for (int j = 0; j < A.get_cols(); ++j) {
            complex value = A.get_element(i, j).add(B.get_element(i, j));
            result.set_element(i, j, value);
        }
	}
    return result;
}

matrix subtractMatrix(const matrix& A, const matrix& B) {
    matrix result(A.get_rows(), A.get_cols());

    for (int i = 0; i < A.get_rows(); ++i) {
        for (int j = 0; j < A.get_cols(); ++j) {
            complex value = A.get_element(i, j).sub(B.get_element(i, j));
            result.set_element(i, j, value);
        }
    }

    return result;
}

matrix multiplyMatrix(const matrix& A, const matrix& B) {
    matrix result(A.get_rows(), B.get_cols());

    for (int i = 0; i < A.get_rows(); ++i) {
        for (int j = 0; j < B.get_cols(); ++j) {
            complex total;

            for (int k = 0; k < A.get_cols(); ++k) {
                complex product = A.get_element(i, k).mul(B.get_element(k, j));
                total = total.add(product);
            }

            result.set_element(i, j, total);
        }
    }

    return result;
}

matrix transposeMatrix(const matrix& A) {
	matrix result(A.get_cols(), A.get_rows());
	for (int i = 0; i < A.get_rows(); ++i) {
		for (int j = 0; j < A.get_cols(); ++j) {
			result.set_element(j, i, A.get_element(i, j));
		}
	}
	return result;
}