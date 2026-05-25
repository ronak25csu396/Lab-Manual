#include<iostream>
using namespace std;


int main(){

    double price, amount, bill;
    int itemno, quantity;

    cout << "Enter item number: ";
    cin >> itemno;

    cout << "Enter price of item: ";
    cin >> price;

    cout << "Enter quantity: ";
    cin >> quantity;

    amount = price * quantity;
    
    bill = amount - (amount * 0.2);

    cout << "Your total amount is: " << amount << endl;
    cout << "Final Bill: " << bill;

    return 0;
}