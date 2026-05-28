#include "bai7.h"
#include <stdexcept>
#include <iostream>

CMatrix::CMatrix(int r, int c) : rows(r), cols(c), data(r, std::vector<double>(c, 0.0)) {}

CVector CMatrix::operator*(const CVector& vec) const {
    if (this->cols != vec.getDim()) {
        throw std::invalid_argument("Kich thuoc ma tran va vector khong hop le de nhan.");
    }
    std::vector<double> res(this->rows, 0.0);
    for (int i = 0; i < this->rows; ++i) {
        for (int j = 0; j < this->cols; ++j) {
            res[i] += this->data[i][j] * vec.getComponent(j);
        }
    }
    return CVector(res);
}

CMatrix CMatrix::operator*(const CMatrix& other) const {
    if (this->cols != other.rows) {
        throw std::invalid_argument("Kich thuoc hai ma tran khong hop le de nhan.");
    }
    CMatrix res(this->rows, other.cols);
    for (int i = 0; i < this->rows; ++i) {
        for (int j = 0; j < other.cols; ++j) {
            for (int k = 0; k < this->cols; ++k) {
                res.data[i][j] += this->data[i][k] * other.data[k][j];
            }
        }
    }
    return res;
}

std::istream& operator>>(std::istream& in, CMatrix& m) {
    std::cout << "Nhap so dong va so cot cua ma tran: ";
    in >> m.rows >> m.cols;
    m.data.assign(m.rows, std::vector<double>(m.cols, 0.0));
    for (int i = 0; i < m.rows; ++i) {
        for (int j = 0; j < m.cols; ++j) {
            std::cout << "Phan tu [" << i << "][" << j << "]: ";
            in >> m.data[i][j];
        }
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const CMatrix& m) {
    for (int i = 0; i < m.rows; ++i) {
        for (int j = 0; j < m.cols; ++j) {
            out << m.data[i][j] << "\t";
        }
        out << "\n";
    }
    return out;
}
