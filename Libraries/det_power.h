#ifndef det_power_H
#define det_power_H
#include"class_and_complex.h"

#include <string>

complex determinantMatrix(const matrix& m,bool&ok);
void powerMatrix(const matrix& m, int x, matrix& result,bool&ok);


#endif

