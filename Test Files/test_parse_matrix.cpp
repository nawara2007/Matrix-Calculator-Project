#include <iostream>
#include <string>
#include "../Libraries/parse_matrix.h"
#include "test_cases.h"

using namespace std;

void runTest(const string& input, bool expectedOk, int expRows, int expCols)
{
    int rows = 0, cols = 0;

    getDimensions(input, rows, cols);
    bool pass = (rows == expRows) && (cols == expCols);

    if (pass)
    {
        matrix m(rows, cols);
        bool parseOk = (parseMatrix(input, m));
        pass = pass && parseOk;
    }

    cout << input << " -> " << (pass==expectedOk ? "PASS" : "FAIL") << endl;
}

int test_parse_matrix_main()
{
    runTest("[1 -2.5;4 5.2]", true, 2, 2);
    runTest("[10 2.13 3;-5 0 4;16.5 1 8]", true, 3, 3);
    runTest("[3+2i -i;2i 5]", true, 2, 2);

    runTest("[1 -2.5 10;4 5.2]", false, 0, 0);
    runTest("1 2;3 4", false, 0, 0);
    runTest("[1 w;3 4]", false, 0, 0);
    runTest("[]", false, 0, 0);
    runTest("[1  2;3 4]", false, 0, 0);
    runTest("[1 2;3 4;]", false, 0, 0);

    int rows = 0, cols = 0;
    getDimensions("[3+2i -i;2i 5]", rows, cols);

    if (rows > 0 && cols > 0)
    {
        matrix m(rows, cols);
        if (parseMatrix("[3+2i -i;2i 5]", m))
        {
            cout << "\nParsed [3+2i -i;2i 5]:" << endl;
            for (int i = 0; i < rows; i++)
                for (int j = 0; j < cols; j++)
                {
                    complex c = m.get_element(i, j);
                    cout << "(" << i << "," << j << ") = "
                         << c.get_real() << " + " << c.get_imag() << "i" << endl;
                }
        }
    }

    exit(0);
}
