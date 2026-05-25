#include<iostream>
#include<string>
using namespace std;

int main(){

    double mark1, mark2, mark3;

    cout << "Enter marks of student 1: ";
    cin >> mark1;

    cout << "Enter marks of student 2: ";
    cin >> mark2;

    cout << "Enter marks of student 3: ";
    cin >> mark3;

    double average = (mark1 + mark2 + mark3)/3;

    cout << "Average: " << average << endl ;

    return 0;
}