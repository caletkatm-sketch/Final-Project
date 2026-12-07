#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>

using namespace std;

int main() {
    srand(time(0));   // seed random

    int level = 1;
    int maxNumber = 10;
    int secretNumber;
    int guess;
    int numGuesses;
    int seconds;
    bool customGame = false;

    char choice;
    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "Do you want to play a custom Guessing Game (Y or N)? " << endl;
    cin >> choice;

    // ask until Y or N
    while (choice != 'Y' && choice != 'y' && choice != 'N' && choice != 'n') {
        cout << "Please answer Y or N: ";
        cin >> choice;
    }

    if (choice == 'Y' || choice == 'y') {
        cout << "What should the maximum number be?" << endl;
        cin >> maxNumber;
        customGame = true;
    }

    // play 3 levels
    while (level <= 3)
    {
        // set level range
        if (!customGame)
        {
            if (level == 1)
            {
                maxNumber = 10;
            }
            else if (level == 2)
            {
                maxNumber = 50;
            }
            else
            {
                maxNumber = 100;
            }
        }

        secretNumber = rand() % (maxNumber + 1);   // 0 to maxNumber

        cout << endl;
        if (customGame)
            cout << "----- CUSTOM GAME -----" << endl;
        else
            cout << "----- LEVEL " << level << " -----" << endl;
        cout << "I picked a number from 0 to " << maxNumber << "." << endl;
        cout << "How many guesses do you want? ";
        cin >> numGuesses;
        cout << "How many seconds do you want?" << endl;
        cin >> seconds;

        // start timer
        chrono::steady_clock::time_point startTime = chrono::steady_clock::now();
        bool timeUp = false;

        bool guessedRight = false;
        int count = 1;

        // guess loop
        while (count <= numGuesses && !guessedRight && !timeUp)
        {
            cout << "Guess " << count << ": ";
            cin >> guess;

            // seconds passed
            int elapsed = chrono::duration_cast<chrono::seconds>(
                chrono::steady_clock::now() - startTime).count();

            if (elapsed > seconds)   // out of time
            {
                timeUp = true;
                break;
            }

            if (guess == secretNumber)
            {
                cout << "Correct! You got it!" << endl;
                guessedRight = true;
            }
            else if (guess < secretNumber)
            {
                cout << "Too low! (" << seconds - elapsed << "s left)" << endl;
            }
            else
            {
                cout << "Too high! (" << seconds - elapsed << "s left)" << endl;
            }
            count++;
        }

        // round result
        if (guessedRight)
        {
            if (customGame)
            {
                cout << endl << "You beat the custom game! You win!" << endl;
                return 0;
            }
            level++;   // next level
        }
        else
        {
            if (timeUp)
                cout << "Time's up! The number was " << secretNumber << "." << endl;
            else
                cout << "You ran out of guesses. The number was " << secretNumber << "." << endl;

            if (customGame)
            {
                cout << "Game over." << endl;
                return 0;
            }
            cout << "Resetting to Level 1..." << endl;
            level = 1;   // restart
        }
    }

    cout << endl << "You beat all 3 levels! You win!" << endl;

    return 0;
}
