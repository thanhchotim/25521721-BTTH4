#include "bai5.h"
#include <algorithm>

CPolynomial::CPolynomial(int degree) : coeffs(degree + 1, 0.0) {}

CPolynomial::CPolynomial(const std::vector<double>& c) : coeffs(c) {}

CPolynomial CPolynomial::operator+(const CPolynomial& other) const {
    size_t maxSize = std::max(this->coeffs.size(), other.coeffs.size());
    std::vector<double> res(maxSize, 0.0);
    for (size_t i = 0; i < maxSize; ++i) {
        if (i < this->coeffs.size()) res[i] += this->coeffs[i];
        if (i < other.coeffs.size()) res[i] += other.coeffs[i];
    }
    return CPolynomial(res);
}

CPolynomial CPolynomial::operator-(const CPolynomial& other) const {
    size_t maxSize = std::max(this->coeffs.size(), other.coeffs.size());
    std::vector<double> res(maxSize, 0.0);
    for (size_t i = 0; i < maxSize; ++i) {
        if (i < this->coeffs.size()) res[i] += this->coeffs[i];
        if (i < other.coeffs.size()) res[i] -= other.coeffs[i];
    }
    return CPolynomial(res);
}

CPolynomial CPolynomial::operator*(const CPolynomial& other) const {
    size_t resSize = this->coeffs.size() + other.coeffs.size() - 1;
    std::vector<double> res(resSize, 0.0);
    for (size_t i = 0; i < this->coeffs.size(); ++i) {
        for (size_t j = 0; j < other.coeffs.size(); ++j) {
            res[i + j] += this->coeffs[i] * other.coeffs[j];
        }
    }
    return CPolynomial(res);
}

std::istream& operator>>(std::istream& in, CPolynomial& p) {
    int degree;
    std::cout << "Nhap bac cua da thuc: ";
    in >> degree;
    p.coeffs.assign(degree + 1, 0.0);
    for (int i = degree; i >= 0; --i) {
        std::cout << "Nhap he so bac x^" << i << ": ";
        in >> p.coeffs[i];
    }
    return in;
}

std::ostream& operator<<(std::ostream& out, const CPolynomial& p) {
    bool first = true;
    for (int i = (int)p.coeffs.size() - 1; i >= 0; --i) {
        if (p.coeffs[i] == 0) continue;
        if (!first && p.coeffs[i] > 0) out << " + ";
        if (p.coeffs[i] < 0) out << " - ";
        if (first && p.coeffs[i] < 0) out << "-";
        
        double absVal = std::abs(p.coeffs[i]);
        if (absVal != 1 || i == 0) out << absVal;
        
        if (i > 0) out << "x";
        if (i > 1) out << "^" << i;
        first = false;
    }
    if (first) out << "0";
    return out;
}

int main() {
    std::cout << "--- TEST BAI 5: DA THUC BAC BAT KY ---\n";
    CPolynomial p1, p2;
    std::cout << "Nhap da thuc 1:\n"; std::cin >> p1;
    std::cout << "Nhap da thuc 2:\n"; std::cin >> p2;

    std::cout << "P1 = " << p1 << "\n";
    std::cout << "P2 = " << p2 << "\n";
    std::cout << "P1 + P2 = " << (p1 + p2) << "\n";
    std::cout << "P1 * P2 = " << (p1 * p2) << "\n";

    return 0;
}