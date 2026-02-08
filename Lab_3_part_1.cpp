#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char package;
    double hours;
    double total = 0;

    cout << "Select a subscription package (A, B, or C): ";
    cin >> package;
    package = toupper(package);

    cout << "Enter the number of hours used: ";
    cin >> hours;

    if ((package != 'A' && package != 'B' && package != 'C') || hours < 0 || hours > 744) {
        cout << "Invalid input. Please run the program again with valid values." << endl;
        return 0;
    }

    if (package == 'A') {
        total = 9.95;
        if (hours > 10) {
            total += (hours - 10) * 2.0;
        }
    } else if (package == 'B') {
        total = 14.95;
        if (hours > 20) {
            total += (hours - 20) * 1.0;
        }
    } else {
        total = 19.95;
    }

    cout << fixed << setprecision(2);
    cout << "\nYour total amount due is: $" << total << endl;

    return 0;
}
