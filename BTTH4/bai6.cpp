#include "bai6.h"
#include <stdexcept>

CVector::CVector(int d) : dim(d), data(d, 0.0) {}

CVector::CVector(const std::vector<double>& v) : data(v), dim((int)v.size()) {}

int CVector::getDim() const { return dim; }

double CVector::getComponent(int index) const { return data[index]; }

CVector CVector::operator+(const CVector& other) const {
    if (this->dim != other.dim) throw std::invalid_argument("Khong cung so chieu vung!");
    std::vector<double> res(dim);
    for (int i = 0; i < dim; ++i) res[i] = this->data[i] + other.data[i];
    return CVector(res);
}

CVector CVector::operator-(const CVector& other) const {
    if (this->dim != other.dim) throw std::invalid_argument("Khong cung so chieu vung!");
    std::vector<double> res(dim);
    for (int i = 0; i < dim; ++i) res[i] = this->data[i] - other.data[i];
    return CVector(res);
}

double CVector::operator*(const CVector& other) const {
    if (this->dim != other.dim) throw std::invalid_argument("Khong cung so chieu vung!");
    double dotProduct = 0;
    for (int i = 0; i < dim; ++i) dotProduct += this->data[i] * other.data[i];
    return dotProduct;
}

std::istream& operator>>(std::istream& in, CVector& v) {
    std::cout << "Nhap so chieu cua Vector: ";
    in >> v.dim;
    v.data.resize(v.dim);
    for (int i = 0; i < v.dim; ++i) {
        std::cout << "Thanh phan [" << i << "]: ";
        in >> v.data[i];
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const CVector& v) {
    out << "(";
    for (int i = 0; i < v.dim; ++i) {
        out << v.data[i];
        if (i < v.dim - 1) out << ", ";
    }
    out << ")";
    return out;
}

int main() {
    std::cout << "--- TEST BAI 6: VECTOR N CHIEU ---\n";
    CVector v1, v2;
    std::cin >> v1;
    std::cin >> v2;

    try {
        std::cout << "v1 = " << v1 << "\n";
        std::cout << "v2 = " << v2 << "\n";
        std::cout << "v1 + v2 = " << (v1 + v2) << "\n";
        std::cout << "Tich vo huong v1 * v2 = " << (v1 * v2) << "\n";
    } catch (const std::exception& e) {
        std::cerr << "Loi: " << e.what() << "\n";
    }

    return 0;
}