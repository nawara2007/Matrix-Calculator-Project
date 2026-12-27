#include "parse_matrix.h"
#include "class_and_complex.h"
#include <string>
#include <cstdlib>

using namespace std;

bool isValidNumber(const string& s)
{
    if (s.empty()) return false;

    int start = 0;
    if (s[0] == '+' || s[0] == '-') start = 1;

    int dots = 0;
    bool hasDigit = false;

    for (int i = start; i < (int)s.size(); i++)
    {
        char c = s[i];
        if (c >= '0' && c <= '9')
        {
            hasDigit = true;
        }
        else if (c == '.')
        {
            dots++;
            if (dots > 1) return false;
        }
        else
        {
            return false;
        }
    }
    return hasDigit;
}

bool parseElement(const string& s, float& real, float& imag)
{
    if (s.empty()) return false;

    if (s[s.size() - 1] != 'i')
    {
        if (!isValidNumber(s)) return false;
        real = (float)atof(s.c_str());
        imag = 0;
        return true;
    }

    string body = s.substr(0, s.size() - 1);

    int pos = -1;
    for (int k = (int)body.size() - 1; k >= 1; k--)
    {
        if (body[k] == '+' || body[k] == '-')
        {
            pos = k;
            break;
        }
    }

    string realPart, imagPart;
    if (pos == -1)
    {
        realPart = "";
        imagPart = body;
    }
    else
    {
        realPart = body.substr(0, pos);
        imagPart = body.substr(pos);
    }

    if (imagPart.empty() || imagPart == "+")  imagPart = "1";
    else if (imagPart == "-")                 imagPart = "-1";

    if (!isValidNumber(imagPart)) return false;
    if (!realPart.empty() && !isValidNumber(realPart)) return false;

    real = realPart.empty() ? 0.0f : (float)atof(realPart.c_str());
    imag = (float)atof(imagPart.c_str());
    return true;
}

bool parseMatrix(const string& s,matrix& mat)
{
    int rows = 0;
    int cols = 0;

    if (s.size() < 3) return false;
    if (s[0] != '[' || s[s.size() - 1] != ']') return false;

    string body = s.substr(1, s.size() - 2);

    int currentCol = 0;
    string token = "";

    for (int i = 0; i <= (int)body.size(); i++)
    {
        char c = (i == (int)body.size()) ? ';' : body[i];

        if (c == ' ' || c == ';')
        {
            if (token.empty()) return false;

            if (rows >= MAX_SIZE || currentCol >= MAX_SIZE) return false;

            float r, m;
            if (!parseElement(token, r, m)) return false;
            mat.set_element(rows, currentCol, complex(r, m));
            currentCol++;
            token = "";

            if (c == ';')
            {
                if (rows == 0) cols = currentCol;
                else if (currentCol != cols) return false;
                rows++;
                currentCol = 0;
            }
        }
        else
        {
            token += c;
        }
    }
    return true;
}

void getDimensions(const string& s, int& rows, int& cols)
{
	string first_row = s.substr(1, s.find(';') - 1);
    
    cols = 0;
    for (int i = 0; i < first_row.length(); ++i) {
        if (first_row[i] == ' ') {
            cols++;
        }
    }
    cols++;

    rows = 0;
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] == ';') {
            rows++;
        }
    }
    rows++;
}
