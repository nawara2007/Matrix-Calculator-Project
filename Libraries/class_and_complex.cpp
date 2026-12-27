#include "class_and_complex.h"
#include <iostream>

using namespace std;
const int MAX_SIZE = 100;

complex::complex() {
    real = 0.0;
    imag = 0.0;
}

complex::complex(double r) {
    real = r;
    imag = 0.0;
}

complex::complex(double r, double i) {
    real = r;
    imag = i;
}


void complex::display_complex() const {

    if (imag == 0) {
        cout << real;
    }
    else if (real == 0) {
        cout << imag << "i";
    }
    else if (imag > 0) {
        cout << real << "+" << imag << "i";
    }
    else {
        cout << real << "-" << -imag << "i";
    }

}
void complex::fill_complex() {
    imag = 0.0;
    if (!(cin >> real)) {
        return;
    }

    if (cin.peek() == ' ') {
        cin.get();
    }

    char sign = cin.peek();
    if (sign == '+' || sign == '-') {
        cin >> sign >> imag;
        if (sign == '-') {
            imag = -imag;
        }
        if (cin.peek() == 'i') {
            cin.get();
        }
    }
}


double complex::get_real() const {
    return real;
}

double complex::get_imag() const {
    return imag;
}

void complex::set_real(double r) {
    real = r;
}

void complex::set_imag(double i) {
    imag = i;
}

complex complex::add(complex other) const {
    return complex(real + other.real, imag + other.imag);
}

complex complex::sub(complex other) const {
    return complex(real - other.real, imag - other.imag);
}

complex complex::mul(complex other) const {
    return complex(
        real * other.real - imag * other.imag,
        real * other.imag + imag * other.real
    );
}

complex complex::div(complex other) const {
    double denom = other.real * other.real + other.imag * other.imag;
    if (denom == 0.0) {
        return complex(0.0, 0.0);
    }
    return complex(
        (real * other.real + imag * other.imag) / denom,
        (imag * other.real - real * other.imag) / denom
    );
}

matrix::matrix(int r, int c) : rowss(r), colss(c) {
    data = new complex * [rowss];
    for (int i = 0; i < rowss; ++i) {
        data[i] = new complex[colss];
    }
}

matrix::matrix() : rowss(0), colss(0), data(nullptr) {}

// added by Nawara

// handles copy constructor, assignment operator
matrix::matrix(const matrix& other) : rowss(other.rowss), colss(other.colss) {
    data = new complex*[rowss];
    for (int i = 0; i < rowss; ++i) {
        data[i] = new complex[colss];
        for (int j = 0; j < colss; ++j) {
            data[i][j] = other.data[i][j];
        }
    }
}

matrix& matrix::operator=(const matrix& other) {
    if (this == &other) return *this;

    if (data != nullptr) {
        for (int i = 0; i < rowss; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }

    rowss = other.rowss;
    colss = other.colss;

    data = new complex*[rowss];
    for (int i = 0; i < rowss; ++i) {
        data[i] = new complex[colss];
        for (int j = 0; j < colss; ++j) {
            data[i][j] = other.data[i][j];
        }
    }
    return *this;
}
// Nawara

matrix::~matrix() {
    if (data != nullptr) {
        for (int i = 0; i < rowss; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }
}

void matrix::fill_matrix() {
    cout << "enter the number of rows and columns of the matrix:";
    int newRows;
    int newCols;
    cin >> newRows >> newCols;

    if (data != nullptr) {
        for (int i = 0; i < rowss; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }

    rowss = newRows;
    colss = newCols;
    data = new complex * [rowss];
    for (int i = 0; i < rowss; ++i) {
        data[i] = new complex[colss];
    }

    cin.ignore(1000, '\n');
    cout << "enter elements like (5+6i, 0+2i, 8, 9+21i,..... etc):" << endl;
    for (int i = 0; i < rowss; ++i) {
        for (int j = 0; j < colss; ++j) {
            data[i][j].fill_complex();
        }
    }
}

void matrix::display_matrix() {
    cout << "[";
    for (int i = 0; i < rowss; ++i) {
        if (i > 0) {
            cout << ";";
        }
        for (int j = 0; j < colss; ++j) {
            if (j > 0) {
                cout << " ";
            }
            data[i][j].display_complex();
        }
    }
    cout << "]" << endl;
}

// Added by Ali
int matrix::get_rows() const {
    return rowss;
}
int matrix::get_cols() const {
    return colss;
}
complex matrix::get_element(int i, int j) const {
    return data[i][j];
}
void matrix::set_element(int i, int j, complex value) {
    data[i][j] = value;
}
// Added by Ali
