#include <iostream>
using namespace std;

int main() {
    int fee, semester = 1;

    cout << "Enter semester one fee: ";
    cin >> fee;

    cout << "\nFees for the next 7 semesters:\n";

    do {
        fee = fee + 1500;
        cout << "Semester " << semester + 1 << ": Ksh " << fee << endl;

        semester++;
    } while (semester <= 7);

    return 0;
}