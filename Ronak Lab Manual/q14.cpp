#include <iostream>
using namespace std;

int main() {
    double a, b;
    int choice;

    while (true) {
        cout << "\n--- Calculator ---\n";
        cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Goodbye!\n";
            break;
        }

        cout << "Enter two numbers: ";
        cin >> a >> b;

        switch (choice) {
            case 1: cout << "Result: " << a + b << endl; break;
            case 2: cout << "Result: " << a - b << endl; break;
            case 3: cout << "Result: " << a * b << endl; break;
            case 4:
                if (b == 0) cout << "Error: Division by zero!\n";
                else cout << "Result: " << a / b << endl;
                break;
            default: cout << "Invalid choice!\n";
        }
    }

    return 0;
}