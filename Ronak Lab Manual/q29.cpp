#include <iostream>
using namespace std;

int main() {
    int temp[30]; // assuming 30 days in a month
    int minTemp;

    // Input temperatures
    cout << "Enter temperatures for 30 days:\n";
    for(int i = 0; i < 30; i++) {
        cout << "Day " << i + 1 << ": ";
        cin >> temp[i];
    }

    // Assume first value is minimum
    minTemp = temp[0];

    // Find minimum
    for(int i = 1; i < 30; i++) {
        if(temp[i] < minTemp) {
            minTemp = temp[i];
        }
    }

    // Output result
    cout << "\nMinimum temperature of the month: " << minTemp << endl;

    return 0;
}