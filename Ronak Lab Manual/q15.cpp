#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of sales entries: ";
    cin >> n;

    double max, num;
    cout << "Entry 1: ";
    cin >> max;

    for (int i = 2; i <= n; i++) {
        cout << "Entry " << i << ": ";
        cin >> num;
        if (num > max)
            max = num;
    }

    cout << "Maximum sales: " << max << endl;

    return 0;
}