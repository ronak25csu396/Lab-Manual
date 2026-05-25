#include<iostream>
using namespace std;

int main(){

    int luckynums1[][3] = {{1, 2, 3},
                           {4, 5, 6}, 
                           {7, 8 ,9}};

    int luckynums2[][3] = {{10, 20, 30},
                           {40, 50, 60}, 
                           {70, 80, 90}};

    int product1[3][3] = {0};

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            for(int k = 0; k < 3; k++){
                product1[i][j] += luckynums1[i][k] * luckynums2[k][j];
            }
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << product1[i][j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}