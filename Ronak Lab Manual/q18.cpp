#include <iostream>
#include <string>
using namespace std;

int main() {
    string id;
    cout << "Enter ID: ";
    cin >> id;

    int left = 0, right = id.length() - 1;
    bool isPalindrome = true;

    while (left < right) {
        if (id[left] != id[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
        cout << id << " is a Palindrome" << endl;
    else
        cout << id << " is NOT a Palindrome" << endl;

    return 0;
}