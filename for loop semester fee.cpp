#include <iostream>
using namespace std;

int main() {
    int fee;

    cout << "Enter semester one fee: ";
    cin >> fee;

    cout << "\nFees for the next 7 semesters:\n";

    for (int semester = 1; semester <= 7; semester++) {
        fee = fee + 1500;
        cout << "Semester " << semester + 1 << ": Ksh " << fee << endl;
    }

    return 0;
}