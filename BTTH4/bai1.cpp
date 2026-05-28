#include "bai1.h"
#include <cmath>
using namespace std;

CComplex::CComplex(double r, double i) : real(r), imag(i) {}

CComplex CComplex::operator+(const CComplex& other) const {
    return CComplex(this->real + other.real, this->imag + other.imag);
}

CComplex CComplex::operator-(const CComplex& other) const {
    return CComplex(this->real - other.real, this->imag - other.imag);
}

CComplex CComplex::operator*(const CComplex& other) const {
    return CComplex(this->real * other.real - this->imag * other.imag,
                    this->real * other.imag + this->imag * other.real);
}

CComplex CComplex::operator/(const CComplex& other) const {
    double denom = other.real * other.real + other.imag * other.imag;
    if (abs(denom) < 1e-9) {
        cerr << "Loi: Chia cho so phuc bang 0!\n";
        return CComplex(0, 0);
    }
    double r = (this->real * other.real + this->imag * other.imag) / denom;
    double i = (this->imag * other.real - this->real * other.imag) / denom;
    return CComplex(r, i);
}

bool CComplex::operator==(const CComplex& other) const {
    return (abs(this->real - other.real) < 1e-9 && abs(this->imag - other.imag) < 1e-9);
}

bool CComplex::operator!=(const CComplex& other) const {
    return !(*this == other);
}

istream& operator>>(istream& in, CComplex& c) {
    cout << "Nhap phan thuc: ";
    in >> c.real;
    cout << "Nhap phan ao: ";
    in >> c.imag;
    return in;
}

ostream& operator<<(ostream& out, const CComplex& c) {
    out << c.real;
    if (c.imag >= 0) out << " + " << c.imag << "i";
    else out << " - " << -c.imag << "i";
    return out;
}
int main() {
    cout << "--- TEST BAI 1: SO PHUC ---\n";
    CComplex c1;
    cin >> c1;

    // Ep kieu tu dong tu so thuc sang so phuc nho Constructor duy nhat
    CComplex c2 = 5.5; 

    cout << "c1 = " << c1 << "\n";
    cout << "c2 (so thuc dac biet 5.5) = " << c2 << "\n";
    cout << "c1 + c2 = " << (c1 + c2) << "\n";
    cout << "c1 * c2 = " << (c1 * c2) << "\n";
    cout << "c1 == c2: " << ((c1 == c2) ? "Dung" : "Sai") << "\n";

    return 0;
}