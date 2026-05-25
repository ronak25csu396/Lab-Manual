#include <iostream>
using namespace std;

int main() {
    int n = 5; // controls size (half height)

    // Upper half
    for(int i = 1; i <= n; i++) {
        // leading spaces
        for(int j = i; j < n; j++)
            cout << " ";

        for(int j = 1; j <= (2*i - 1); j++) {
            if(j == 1 || j == (2*i - 1))
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    // Lower half
    for(int i = n-1; i >= 1; i--) {
        // leading spaces
        for(int j = n; j > i; j--)
            cout << " ";

        for(int j = 1; j <= (2*i - 1); j++) {
            if(j == 1 || j == (2*i - 1))
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}