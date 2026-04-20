#ifndef DATE5_2_H
#define DATE5_2_H

#include <iostream>
#include <string>
#include <exception>
#include <cmath>

using namespace std;

struct Date {
    int year;
    int month;
    int day;
};

class Empty {};

class Error {
    Date d;
public:
    Error(Date date) : d(date) {}
    void Show() {
        cout << "Custom Error: Invalid date " << d.day << "." << d.month << "." << d.year << endl;
    }
};

class E : public invalid_argument {
    Date d;
public:
    E(string msg, Date date) : invalid_argument(msg), d(date) {}
    void Show() {
        cout << what() << ": " << d.day << "." << d.month << "." << d.year << endl;
    }
};

bool isValid(Date d);
long dateToDays(Date d);

int diff1(Date d1, Date d2);
int diff2(Date d1, Date d2) throw();
int diff3(Date d1, Date d2) throw(invalid_argument);
int diff4(Date d1, Date d2) throw(Empty);
int diff5(Date d1, Date d2) throw(Error);
int diff6(Date d1, Date d2) throw(E);

#endif