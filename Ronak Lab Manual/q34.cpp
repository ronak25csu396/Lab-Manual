#include<iostream>
using namespace std;

int main(){

    int luckynums1[][3] = {{13, 14, 15}, 
                           {10, 4, 5}, 
                           {34, 5, 7}};
                
    int luckynums2[][3] = {{13, 14, 15}, 
                           {10, 4, 5}, 
                           {34, 5, 7}};

    int sum[3][3] = {0};
    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            sum[i][j] = luckynums1[i][j] + luckynums2[i][j];
        }
    }
    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << sum[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}