#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    char playAgain = 'y';

    cout << "===== NUMBER GUESSING GAME =====\n";

    while (playAgain == 'y' || playAgain == 'Y') {
        const int secretNumber = rand() % 100 + 1;
        int guess = 0;
        int attempts = 0;

        cout << "\nI have selected a number between 1 and 100.\n";
        cout << "Try to guess the number!\n";

        while (true) {
            cout << "\nEnter your guess: ";

            if (!(cin >> guess)) {
                cout << "Invalid input! Please enter a whole number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100) {
                cout << "Please enter a number between 1 and 100.\n";
                continue;
            }

            attempts++;

            if (guess < secretNumber) {
                cout << "Too low! Try a higher number.\n";
            } else if (guess > secretNumber) {
                cout << "Too high! Try a lower number.\n";
            } else {
                cout << "\nCongratulations! You guessed the number!\n";
                cout << "Number of attempts: " << attempts << "\n";
                break;
            }
        }

        cout << "\nWould you like to play again? (y/n): ";
        cin >> playAgain;

        while (playAgain != 'y' && playAgain != 'Y' &&
               playAgain != 'n' && playAgain != 'N') {
            cout << "Please enter y or n: ";
            cin >> playAgain;
        }
    }

    cout << "\nThank you for playing!\n";
    return 0;
}
