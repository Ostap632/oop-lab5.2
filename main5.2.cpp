#include "Date5.2.h"
#include <cstdlib>

void my_terminate() {
    cout << "TERMINATE: Exception handler not found!" << endl;
    exit(-1);
}

void my_unexpected() {
    cout << "UNEXPECTED: Exception not in specification!" << endl;
    terminate();
}

void inputDate(Date& d, string label) {
    cout << "Enter " << label << " (day month year): ";
    cin >> d.day >> d.month >> d.year;
}

int main() {
    set_terminate(my_terminate);
    set_unexpected(my_unexpected);

    Date d1, d2;
    inputDate(d1, "first date");
    inputDate(d2, "second date");

    if (!isValid(d1) || !isValid(d2)) {
        try {
            diff6(d1, d2);
        }
        catch (E& e) {
            e.Show();
        }
        catch (...) {
            cout << "An unknown error occurred" << endl;
        }
    }
    else {
        try {
            int res = diff1(d1, d2);
            cout << "Success! Difference: " << res << " days" << endl;
        }
        catch (...) {
            cout << "Unexpected error during calculation" << endl;
        }
    }

    return 0;
}