#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Perfect Number Check
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0)
            sum += i;

    if (sum == n)
        cout << n << " is a Perfect number" << endl;
    else
        cout << n << " is NOT a Perfect number" << endl;

    // Armstrong Number Check
    int digits = (int)log10(n) + 1;
    int temp = n, armsum = 0;
    while (temp > 0) {
        int d = temp % 10;
        armsum += pow(d, digits);
        temp /= 10;
    }

    if (armsum == n)
        cout << n << " is an Armstrong number" << endl;
    else
        cout << n << " is NOT an Armstrong number" << endl;

    return 0;
}