#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;
    
    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Invalid: sides must be positive." << endl;
        return 1;
    }
    if (a + b <= c || b + c <= a || a + c <= b) {
        cout << "Invalid: not a valid triangle." << endl;
        return 1;
    }
    
    if (a == b && b == c)
        cout << "Equilateral Triangle" << endl;
    else if (a == b || b == c || a == c)
        cout << "Isosceles Triangle" << endl;
    else
        cout << "Scalene Triangle" << endl;
    
    return 0;
}
