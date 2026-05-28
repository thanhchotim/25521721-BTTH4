#include "bai4.h"

bool CDate::isLeapYear(int y) const {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int CDate::daysInMonth(int m, int y) const {
    switch (m) {
        case 4: case 6: case 9: case 10: case 11: return 30;
        case 2: return isLeapYear(y) ? 29 : 28;
        default: return 31;
    }
}

// Chuyển ngày hiện tại về số ngày tuyệt đối tính từ mốc năm 1 Sau CN
int CDate::toAbsoluteDays() const {
    int absDays = day;
    for (int y = 1; y < year; ++y) {
        absDays += (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0) ? 366 : 365;
    }
    for (int m = 1; m < month; ++m) {
        absDays += daysInMonth(m, year);
    }
    return absDays;
}

CDate CDate::fromAbsoluteDays(int absDays) {
    int y = 1;
    while (true) {
        int days = ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ? 366 : 365;
        if (absDays <= days) break;
        absDays -= days;
        y++;
    }
    int m = 1;
    CDate dummy(1, 1, y);
    while (true) {
        int days = dummy.daysInMonth(m, y);
        if (absDays <= days) break;
        absDays -= days;
        m++;
    }
    return CDate(absDays, m, y);
}

CDate::CDate(int d, int m, int y) : day(d), month(m), year(y) {}

CDate CDate::operator+(int days) const {
    return fromAbsoluteDays(this->toAbsoluteDays() + days);
}

CDate CDate::operator-(int days) const {
    return fromAbsoluteDays(this->toAbsoluteDays() - days);
}

int CDate::operator-(const CDate& other) const {
    return this->toAbsoluteDays() - other.toAbsoluteDays();
}

CDate& CDate::operator++() {
    *this = *this + 1;
    return *this;
}

CDate CDate::operator++(int) {
    CDate temp = *this;
    *this = *this + 1;
    return temp;
}

CDate& CDate::operator--() {
    *this = *this - 1;
    return *this;
}

CDate CDate::operator--(int) {
    CDate temp = *this;
    *this = *this - 1;
    return temp;
}

std::istream& operator>>(std::istream& in, CDate& d) {
    std::cout << "Nhap ngay, thang, nam: ";
    in >> d.day >> d.month >> d.year;
    return in;
}

std::ostream& operator<<(std::ostream& out, const CDate& d) {
    out << (d.day < 10 ? "0" : "") << d.day << "/"
        << (d.month < 10 ? "0" : "") << d.month << "/" << d.year;
    return out;
}

int main() {
    std::cout << "--- TEST BAI 4: NGAY THANG NAM & LAI SUAT ---\n";
    CDate ngayGui, ngayRut;
    std::cout << "Nhap ngay gui tien:\n";   std::cin >> ngayGui;
    std::cout << "Nhap ngay rut tien:\n";   std::cin >> ngayRut;

    int soNgay = ngayRut - ngayGui;
    if (soNgay < 0) {
        std::cout << "Loi: Ngay rut phai sau ngay gui!\n";
        return 1;
    }

    double tienGoc = 10000000; // 10 trieu VND
    double laiSuatNam = 0.06;  // 6% / nam
    double laiSuatNgay = laiSuatNam / 365.0;
    
    double tienLai = tienGoc * laiSuatNgay * soNgay;

    std::cout << "Ky han gui: " << soNgay << " ngay.\n";
    std::cout << "So tien goc: " << (long long)tienGoc << " VND\n";
    std::cout << "Tien lai nhan duoc: " << (long long)tienLai << " VND\n";

    return 0;
}