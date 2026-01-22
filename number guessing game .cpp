#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int secret, guess;

    // Initialize random number generator
    srand(time(0));

    // Computer picks a secret number between 1 and 100
    secret = rand() % 100 + 1;

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > secret) {
            cout << "Too High" << endl;
        }
        else if (guess < secret) {
            cout << "Too Low" << endl;
        }
        else {
            cout << "Correct! You win." << endl;
        }

    } while (guess != secret);

    return 0;
}