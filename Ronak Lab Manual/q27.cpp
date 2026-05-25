#include<iostream>
using namespace std;

int main(){


    int luckynums[10] = {0};
    int max;

    cout << "Enter prices of 10 items: ";

    for(int i = 0; i < 10; i++){
        cin >> luckynums[i];
    }

    max = luckynums[0];

    for(int i = 1; i < 10; i++){
        if(max < luckynums[i]){
            max = luckynums[i];
        }
    }
    
    cout << "Maximum price is: " << max << endl;

    return 0;
}