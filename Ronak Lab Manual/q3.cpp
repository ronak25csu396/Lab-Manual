#include<iostream>
using namespace std;

int main(){

    double temp, result;
    string convunit;
    char unit;

    cout << "Enter temperature: ";
    cin >> temp;

    do{
        cout << "Enter unit (F for fahrenheit C for celsius): ";
        cin >> unit;
    }while(unit != 'F' || unit != 'C');

    if(unit == 'F'){
        result = (temp - 32) * 5/9;
        convunit = "Celsius";
    }

    else{
        result = (temp * 9/5) + 32;
        convunit = "Fahrenheit";
    }

    cout << "Temperature in " << convunit << ": " << result;

    return 0;
}