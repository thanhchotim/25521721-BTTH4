#ifndef CFRACTION_H
#define CFRACTION_H

#include <iostream>

class CFraction {
private:
    int num; // Tu so
    int den; // Mau so

    int gcd(int a, int b) const;
    void reduce();

public:
    // Khởi tạo mặc định cho phép coi số nguyên là phân số (mẫu số mặc định = 1)
    CFraction(int n = 0, int d = 1);

    CFraction operator+(const CFraction& other) const;
    CFraction operator-(const CFraction& other) const;
    CFraction operator*(const CFraction& other) const;
    CFraction operator/(const CFraction& other) const;

    bool operator==(const CFraction& other) const;
    bool operator>(const CFraction& other) const;
    bool operator<(const CFraction& other) const;

    friend std::istream& operator>>(std::istream& in, CFraction& f);
    friend std::ostream& operator<<(std::ostream& out, const CFraction& f);
};

#endif