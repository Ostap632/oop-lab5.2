#include "Date5.2.h"

bool isValid(Date d) {
    if (d.month < 1 || d.month > 12 || d.day < 1) return false;
    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if ((d.year % 4 == 0 && d.year % 100 != 0) || (d.year % 400 == 0))
        daysInMonth[1] = 29;
    return d.day <= daysInMonth[d.month - 1];
}

long dateToDays(Date d) {
    long total = d.year * 365 + d.day;
    for (int i = 0; i < d.month - 1; ++i) {
        int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        total += daysInMonth[i];
    }
    total += (d.year / 4 - d.year / 100 + d.year / 400);
    return total;
}

int diff1(Date d1, Date d2) {
    if (!isValid(d1) || !isValid(d2)) throw 1;
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}

int diff2(Date d1, Date d2) throw() {
    if (!isValid(d1) || !isValid(d2)) throw 1.5;
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}

int diff3(Date d1, Date d2) throw(invalid_argument) {
    if (!isValid(d1) || !isValid(d2)) throw invalid_argument("Standard Exception: Invalid Date Format");
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}

int diff4(Date d1, Date d2) throw(Empty) {
    if (!isValid(d1) || !isValid(d2)) throw Empty();
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}

int diff5(Date d1, Date d2) throw(Error) {
    if (!isValid(d1)) throw Error(d1);
    if (!isValid(d2)) throw Error(d2);
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}

int diff6(Date d1, Date d2) throw(E) {
    if (!isValid(d1)) throw E("Inherited Exception: Bad Date", d1);
    if (!isValid(d2)) throw E("Inherited Exception: Bad Date", d2);
    return abs((int)(dateToDays(d1) - dateToDays(d2)));
}