
#include <iostream>
using namespace std;

// Global variable
int number = 100;

int main() {

    // Local variable
    int number = 50;

    cout << "Local variable: " << number << endl;

    cout << "Global variable: " << ::number << endl;

    return 0;
}

