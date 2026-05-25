#include <iostream>
using namespace std;

int main() {
    int rows = 14;     // total rows
    int cols = 8;      // width (number of stars in top/bottom)

    for(int i = 1; i <= rows; i++) {
        for(int j = 1; j <= cols; j++) {

            // First row OR last row OR first column OR last column
            if(i == 1 || i == rows || j == 1 || j == cols)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    return 0;
}