#ifndef CLASS_AND_COMPLEX_H
#define CLASS_AND_COMPLEX_H



class complex {
private:
    double real;
    double imag;

public:
    complex();
    complex(double r);
    complex(double r, double i);

    void display_complex() const;
    void fill_complex();

    double get_real() const;
    double get_imag() const;
    void set_real(double r);
    void set_imag(double i);

    complex add(complex other) const;
    complex sub(complex other) const;
    complex mul(complex other) const;
    complex div(complex other) const;
};


class matrix {
private:
    int rowss;
    int colss;
    complex** data;
public:
    //added by ali
    int get_rows() const;
    int get_cols() const;
    complex get_element(int i, int j) const;
    void set_element(int i, int j, complex value);
    //ali

    matrix(int r, int c);
    matrix();

    //added by Nawara
	// to handle copy constructor and assignment operator for matrix class
    matrix(const matrix& other);
    matrix& operator=(const matrix& other);
    // Nawara

    ~matrix();
    void display_matrix();
    void fill_matrix();
};

#endif

