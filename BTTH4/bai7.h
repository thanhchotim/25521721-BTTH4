#ifndef CMATRIX_H
#define CMATRIX_H

#include <iostream>
#include <vector>
#include "bai6.h" // Dung lai lop CVector tu Bai 6

class CMatrix {
private:
    int rows, cols;
    std::vector<std::vector<double>> data;

public:
    CMatrix(int r = 0, int c = 0);

    // Cac phep toan nhan ma tran
    CVector operator*(const CVector& vec) const; // Tich Ma tran * Vector
    CMatrix operator*(const CMatrix& other) const; // Tich Ma tran * Ma tran

    friend std::istream& operator>>(std::istream& in, CMatrix& m);
    friend std::ostream& operator<<(std::ostream& out, const CMatrix& m);
};

#endif