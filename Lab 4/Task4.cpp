#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int secret = rand() % 100 + 1;
    int guess;
    bool correct = false;

    cout << "Guess the number between 1 and 100.\n";
    cout << "You have 7 attempts.\n";

    for (int i = 1; i <= 7; i++) {
        cout << "\nAttempt " << i << ": ";
        cin >> guess;

        if (guess == secret) {
            cout << "Congratulations! You guessed correctly.\n";
            correct = true;
            break;
        }
        else if (guess < secret) {
            cout << "Too low! Try a higher number.\n";
        }
        else {
            cout << "Too high! Try a lower number.\n";
        }
    }

    if (!correct) {
        cout << "\nGame over! The correct number was "
             << secret << endl;
    }

    return 0;
}
