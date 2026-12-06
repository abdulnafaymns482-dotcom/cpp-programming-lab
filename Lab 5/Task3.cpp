
#include <iostream>
using namespace std;

// Function to calculate quotient and remainder
void calculate(int a, int b, int &quotient, int &remainder) {

    quotient = a / b;
    remainder = a % b;

}

int main() {

    int num1, num2;
    int q, r;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    if (num2 == 0) {
        cout << "Division by zero is not allowed.";
    }
    else {
        calculate(num1, num2, q, r);

        cout << "Quotient: " << q << endl;
        cout << "Remainder: " << r << endl;
    }

    return 0;
}

