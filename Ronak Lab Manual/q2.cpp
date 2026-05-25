#include<iostream>
#include<cmath>
using namespace std;

int main(){

    double radius, area;

    cout << "Enter radius: ";
    cin >> radius;

    area = M_PI * pow(radius, 2);

    cout << "Area of circle: " << area << "unit^2";

    return 0;
}