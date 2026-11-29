#include <iostream>
using namespace std;

int main() {
    int number, original, reversed = 0;

    cout << "Enter a five-digit Integer: ";
    cin >> number;

    if (number < 10000 || number > 99999) {
        cout << "Please enter a valid five-digit Integer." << endl;
        return 0;
    }

    original = number;

    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    if (original == reversed)
        cout << original << " is a palindrome." << endl;
    else
        cout << original << " is not a palindrome." << endl;

    return 0;
}
