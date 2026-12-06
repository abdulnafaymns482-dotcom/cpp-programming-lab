
#include <iostream>
#include <cassert>
using namespace std;

// Function to check prime number
bool isPrime(int n) {
    if (n <= 1)
        return false;

    for (int i = 2; i < n; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}

// Function to find GCD
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    return a;
}

// Function to calculate power
int power(int base, int exponent) {
    int result = 1;

    for (int i = 1; i <= exponent; i++) {
        result = result * base;
    }

    return result;
}

int main() {

    assert(isPrime(7) == true);
    assert(isPrime(8) == false);

    assert(gcd(24, 36) == 12);

    assert(power(2, 5) == 32);

    cout << "All tests passed successfully!";

    return 0;
}

