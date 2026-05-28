#ifndef CTIME_H
#define CTIME_H

#include <iostream>

class CTime {
private:
    int hour;
    int minute;
    int second;
    void normalize();

public:
    CTime(int h = 0, int m = 0, int s = 0);

    CTime operator+(int seconds) const;
    CTime operator-(int seconds) const;

    CTime& operator++();    
    CTime operator++(int);  
    CTime& operator--();    
    CTime operator--(int);  

    friend std::istream& operator>>(std::istream& in, CTime& t);
    friend std::ostream& operator<<(std::ostream& out, const CTime& t);
    
    void displayClock() const;
};

#endif