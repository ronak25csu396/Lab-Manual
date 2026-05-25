#include <iostream>
using namespace std;

int main() {
    int quantity;
    float pricePerItem, totalCost, discount = 0, finalAmount;

    cout << "Enter number of items: ";
    cin >> quantity;

    cout << "Enter price per item: ";
    cin >> pricePerItem;

    totalCost = quantity * pricePerItem;

    // Apply discount condition
    if(quantity > 1000) {
        discount = 0.10 * totalCost;
    }

    finalAmount = totalCost - discount;

    // Output
    cout << "\nTotal Cost: " << totalCost << endl;
    cout << "Discount: " << discount << endl;
    cout << "Final Amount to Pay: " << finalAmount << endl;

    return 0;
}