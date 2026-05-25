#include<iostream>
using namespace std;


int main(){


    int variable1, variable2, tempvariable;

    cout << "Enter value of first variable: ";
    cin >> variable1;

    cout << "Enter value of second variable: ";
    cin >> variable2;

    tempvariable = variable1;

    variable1 = variable2;
    
    variable2 = tempvariable;


    cout << "Value of first variable: " << variable1 << endl;
    cout << "Value of second variable: " << variable2;

    return 0;
}