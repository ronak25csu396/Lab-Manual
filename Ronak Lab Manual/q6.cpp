#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;

    float salary, bonus, netSalary;

    for(int i = 1; i <= n; i++) {
        cout << "\nEmployee " << i << endl;
        
        cout << "Enter basic salary: ";
        cin >> salary;

        // Bonus calculation
        if(salary <= 10000)
            bonus = 0.10 * salary;
        else if(salary <= 20000)
            bonus = 0.15 * salary;
        else
            bonus = 0.20 * salary;

        netSalary = salary + bonus;

        // Display results
        cout << "Basic Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Net Salary: " << netSalary << endl;
    }

    return 0;
}