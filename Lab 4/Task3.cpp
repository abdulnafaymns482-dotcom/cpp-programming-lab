#include <iostream>
using namespace std;

int main() {
    int num, factorial = 1, sum = 0;

    cout << "Enter a non-negative number: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
        return 0;
    }

    // Calculate factorial
    for (int i = 1; i <= num; i++) {
        factorial *= i;
    }

    // Calculate sum of digits
    int temp = num;

    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;
        temp /= 10;
    }

    cout << "Factorial = " << factorial << endl;
    cout << "Sum of digits = " << sum << endl;

    return 0;
}
