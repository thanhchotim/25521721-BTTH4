#ifndef CVECTOR_H
#define CVECTOR_H

#include <iostream>
#include <vector>

class CVector {
private:
    std::vector<double> data;
    int dim;

public:
    CVector(int d = 0);
    CVector(const std::vector<double>& v);

    int getDim() const;
    double getComponent(int index) const;

    CVector operator+(const CVector& other) const;
    CVector operator-(const CVector& other) const;
    double operator*(const CVector& other) const; // Tich vo huong

    friend std::istream& operator>>(std::istream& in, CVector& v);
    friend std::ostream& operator<<(std::ostream& out, const CVector& v);
};

#endif