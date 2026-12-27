#ifndef parse_matrix_H
#define parse_matrix_H

#include <string>
#include "class_and_complex.h"
const int MAX_SIZE = 100;

bool isValidNumber(const std::string& s);

bool parseElement(const std::string& s, float& real, float& imag);

bool parseMatrix(const std::string& s, matrix& mat);

void getDimensions(const std::string& s, int& rows, int& cols);


#endif