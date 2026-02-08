#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream inFile("temperatures.txt");
    double temp;
    double sum = 0;
    int count = 0;

    if (!inFile) {
        cout << "Error: temperatures.txt not found." << endl;
        return 0;
    }

    while (inFile >> temp) {
        sum += temp;
        count++;
    }

    inFile.close();

    if (count == 0) {
        cout << "No temperatures found in file." << endl;
        return 0;
    }

    double avg = sum / count;

    cout << "Temperatures analyzed for " << count << " days.\n";
    cout << fixed << setprecision(1);
    cout << "The average temperature was: " << avg << endl;

    return 0;
}
