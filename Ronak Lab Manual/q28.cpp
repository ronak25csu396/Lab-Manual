#include<iostream>
using namespace std;

int main(){

    cout << "Enter 5 numbers: ";

    int luckynums[5];
    int odd = 0, even = 0;


    for(int i = 0; i < 5 ;i++){
       cin >> luckynums[i];


       if(luckynums[i] % 2 == 0){
        even += luckynums[i];
       }
       else{
        odd += luckynums[i];
       }
    }

    cout << "sum of odd numbers: " << odd << endl;
    cout << "sum of even numbers: " << even << endl;

    return 0;
}