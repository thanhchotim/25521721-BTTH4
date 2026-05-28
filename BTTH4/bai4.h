#ifndef CDATE_H
#define CDATE_H

#include <iostream>

class CDate {
private:
    int day, month, year;
    bool isLeapYear(int y) const;
    int daysInMonth(int m, int y) const;
    int toAbsoluteDays() const;
    static CDate fromAbsoluteDays(int absDays);

public:
    CDate(int d = 1, int m = 1, int y = 2000);

    CDate operator+(int days) const;
    CDate operator-(int days) const;
    
    // Khoảng cách giữa 2 ngày tính bằng số ngày
    int operator-(const CDate& other) const;

    CDate& operator++();
    CDate operator++(int);
    CDate& operator--();
    CDate operator--(int);

    friend std::istream& operator>>(std::istream& in, CDate& d);
    friend std::ostream& operator<<(std::ostream& out, const CDate& d);
};

#endif