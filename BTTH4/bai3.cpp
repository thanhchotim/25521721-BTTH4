#include "bai3.h"
#include <iomanip>
#include <iostream>

void CTime::normalize() {
    int total_seconds = hour * 3600 + minute * 60 + second;
    if (total_seconds < 0) {
        total_seconds = 86400 + (total_seconds % 86400);
    }
    total_seconds %= 86400;

    hour = total_seconds / 3600;
    minute = (total_seconds % 3600) / 60;
    second = total_seconds % 60;
}

CTime::CTime(int h, int m, int s) : hour(h), minute(m), second(s) {
    normalize();
}

CTime CTime::operator+(int seconds) const {
    return CTime(hour, minute, second + seconds);
}

CTime CTime::operator-(int seconds) const {
    return CTime(hour, minute, second - seconds);
}

CTime& CTime::operator++() {
    second++;
    normalize();
    return *this;
}

CTime CTime::operator++(int) {
    CTime temp = *this;
    second++;
    normalize();
    return temp;
}

CTime& CTime::operator--() {
    second--;
    normalize();
    return *this;
}

CTime CTime::operator--(int) {
    CTime temp = *this;
    second--;
    normalize();
    return temp;
}

std::istream& operator>>(std::istream& in, CTime& t) {
    std::cout << "Nhap gio, phut, giay: ";
    in >> t.hour >> t.minute >> t.second;
    t.normalize();
    return in;
}

std::ostream& operator<<(std::ostream& out, const CTime& t) {
    out << std::setfill('0') << std::setw(2) << t.hour << ":"
        << std::setfill('0') << std::setw(2) << t.minute << ":"
        << std::setfill('0') << std::setw(2) << t.second;
    return out;
}

void CTime::displayClock() const {
  
    std::cout << *this << "\r" << std::flush;
}

#include <chrono>
#include <thread>

int main() {
    std::cout << "--- TEST BAI 3: THOI GIAN ---\n";
    CTime t(23, 59, 50);
    std::cout << "Thoi gian ban dau: " << t << "\n";

    std::cout << "Cong them 15 giay: " << (t + 15) << "\n";
    
    std::cout << "Mo phong dong ho chay trong 5 giay:\n";
    for(int i = 0; i < 5; ++i) {
        t.displayClock();
        std::this_thread::sleep_for(std::chrono::seconds(1));
        ++t;
    }
    std::cout << "\nDong ho dung.\n";
    return 0;
}