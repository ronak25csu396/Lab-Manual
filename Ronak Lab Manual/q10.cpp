#include<iostream>
using namespace std;

int main(){

    bool leap;
    int year;

    cout << "Enter year: ";
    cin >> year;

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0){
        leap = true;
    }

    else{
        leap = false;
    }

    if(leap){
        cout << "The year " << year << " is a Leap year.";
    }
    else{
        cout << "NOT a Leap year!";
    }

    return 0;
}