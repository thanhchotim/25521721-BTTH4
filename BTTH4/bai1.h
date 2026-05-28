#ifndef CCOMPLEX_H
#define CCOMPLEX_H

#include <iostream>

class CComplex {
private:
    double real;
    double imag;

public:
    // Phương thức thiết lập duy nhất với giá trị mặc định (đáp ứng yêu cầu coi số thực như số phức đặc biệt)
    CComplex(double r = 0.0, double i = 0.0);

    // Các phép toán đại số
    CComplex operator+(const CComplex& other) const;
    CComplex operator-(const CComplex& other) const;
    CComplex operator*(const CComplex& other) const;
    CComplex operator/(const CComplex& other) const;

    // Các phép toán so sánh
    bool operator==(const CComplex& other) const;
    bool operator!=(const CComplex& other) const;

    // Phép toán nhập xuất
    friend std::istream& operator>>(std::istream& in, CComplex& c);
    friend std::ostream& operator<<(std::ostream& out, const CComplex& c);
};

#endif