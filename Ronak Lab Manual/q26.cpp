#include<iostream>
using namespace std;

int main(){
    
    double mark1, mark2, mark3, mark4, mark5;

    cout << "Enter marks of subject 1: ";
    cin >> mark1;

    cout << "Enter marks of subject 2: ";
    cin >> mark2;

    cout << "Enter marks of subject 3: ";
    cin >> mark3;

    cout << "Enter marks of subject 4: ";
    cin >> mark4;

    cout << "Enter marks of subject 5: ";
    cin >> mark5;

    double percentage = (mark1+mark2+mark3+mark4+mark5) / 5;

    if(percentage >= 40){
        cout << "PASS" << endl;
    }
    else{
        cout << "FAIL" << endl;
    }


    return 0;
}