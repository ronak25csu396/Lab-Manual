#include<iostream>
#include<cmath>
using namespace std;

int main() {
    double a, b, c, discriminant;

    cout << "Enter coeffecients(a, b, c): ";
    cin >> a >> b >> c;

    discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        double r1 = (-b + sqrt(discriminant)) / (2*a);
        double r2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "Roots: " << r1 << " and " << r2 << endl;
    } else if (discriminant == 0) {
        cout << "One root: " << -b / (2*a) << endl;
    } else {
        cout << "Complex roots: " << -b/(2*a) << " + " << sqrt(-discriminant)/(2*a) << "i"
             << " and " << -b/(2*a) << " - " << sqrt(-discriminant)/(2*a) << "i" << endl;
    }

    return 0;
}