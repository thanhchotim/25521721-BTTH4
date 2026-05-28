#ifndef CPOLYNOMIAL_H
#define CPOLYNOMIAL_H

#include <iostream>
#include <vector>

class CPolynomial {
private:
    std::vector<double> coeffs; // Tu bac 0 den bac n

public:
    CPolynomial(int degree = 0);
    CPolynomial(const std::vector<double>& c);

    CPolynomial operator+(const CPolynomial& other) const;
    CPolynomial operator-(const CPolynomial& other) const;
    CPolynomial operator*(const CPolynomial& other) const;

    friend std::istream& operator>>(std::istream& in, CPolynomial& p);
    friend std::ostream& operator<<(std::ostream& out, const CPolynomial& p);
};

#endif