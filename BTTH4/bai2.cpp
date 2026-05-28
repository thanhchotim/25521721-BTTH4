#include "bai2.h"
#include <cmath>
#include <stdexcept>
using namespace std;

int CFraction::gcd(int a, int b) const {
    return b == 0 ? std::abs(a) : gcd(b, a % b);
}

void CFraction::reduce() {
    if (den == 0) {
        throw std::invalid_argument("Mau so khong the bang 0.");
    }
    int g = gcd(num, den);
    num /= g;
    den /= g;
    if (den < 0) {
        num = -num;
        den = -den;
    }
}

CFraction::CFraction(int n, int d) : num(n), den(d) {
    reduce();
}

CFraction CFraction::operator+(const CFraction& other) const {
    return CFraction(this->num * other.den + other.num * this->den, this->den * other.den);
}

CFraction CFraction::operator-(const CFraction& other) const {
    return CFraction(this->num * other.den - other.num * this->den, this->den * other.den);
}

CFraction CFraction::operator*(const CFraction& other) const {
    return CFraction(this->num * other.num, this->den * other.den);
}

CFraction CFraction::operator/(const CFraction& other) const {
    return CFraction(this->num * other.den, this->den * other.num);
}

bool CFraction::operator==(const CFraction& other) const {
    return (this->num == other.num && this->den == other.den);
}

bool CFraction::operator>(const CFraction& other) const {
    return (this->num * other.den > other.num * this->den);
}

bool CFraction::operator<(const CFraction& other) const {
    return (this->num * other.den < other.num * this->den);
}

std::istream& operator>>(std::istream& in, CFraction& f) {
    std::cout << "Nhap tu so: ";
    in >> f.num;
    do {
        std::cout << "Nhap mau so (khac 0): ";
        in >> f.den;
    } while (f.den == 0);
    f.reduce();
    return in;
}

std::ostream& operator<<(std::ostream& out, const CFraction& f) {
    if (f.den == 1) out << f.num;
    else out << f.num << "/" << f.den;
    return out;
}

int main() {
    std::cout << "--- TEST BAI 2: PHAN SO ---\n";
    CFraction f1;
    std::cin >> f1;

    CFraction f2 = 4; // Tu dong thanh 4/1

    std::cout << "f1 = " << f1 << "\n";
    std::cout << "f2 (so nguyen chuyen doi) = " << f2 << "\n";
    std::cout << "f1 + f2 = " << (f1 + f2) << "\n";
    std::cout << "f1 / f2 = " << (f1 / f2) << "\n";
    std::cout << "f1 > f2 ?: " << ((f1 > f2) ? "Dung" : "Sai") << "\n";

    return 0;
}