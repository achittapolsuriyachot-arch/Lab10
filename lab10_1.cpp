#include <iostream>
#include <iomanip> // For using setw(), setprecision(), ...
using namespace std;

int main() {
    double loan, rate, pay;
    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> pay;

    // use 'setw' to set width of table and 'left' to set left-alignment
    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    // use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
    cout << fixed << setprecision(2);

    int year = 1;
    double prevBalance = loan;

    while (prevBalance > 0) {
        double interest = prevBalance * (rate / 100.0);
        double total = prevBalance + interest;
        double payment = (total < pay) ? total : pay;
        double newBalance = total - payment;

        cout << setw(13) << left << year;
        cout << setw(13) << left << prevBalance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << payment;
        cout << setw(13) << left << newBalance;
        cout << "\n";

        prevBalance = newBalance;
        year++;
    }

    return 0;
}
