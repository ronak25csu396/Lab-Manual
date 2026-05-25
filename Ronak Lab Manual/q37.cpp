#include<iostream>
using namespace std;

int main(){

    string username = "";

    cout << "Enter username: ";
    cin >> username;

    int size = username.size();

    if(size < 7 || size > 20){
        cout << "ERROR!" << endl;
        return 0;
    }
    
    for(int i = 0; i < size; i++){
        if(!isalnum(username[i])){
            cout << "ERROR! Special characters are not allowed" << endl;
            return 0;
        }
    }

    cout << "Valid Username" << endl;

    return 0;
} // isalnum() is a boolean data type function that returns true for only alphabetical and numericals values only.