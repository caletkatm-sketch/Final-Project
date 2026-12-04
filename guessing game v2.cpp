#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0)); // Initializes random number generator

    int level = 1;
    int maxNumber;
    int secretNumber;
    int guess;
    int numGuesses;

    cout << "Welcome to the Number Guessing Game!" << endl;

    // The game continues until the user beats level 3
    while (level <= 3)
    {
        // Set the range for each level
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

        secretNumber = rand() % (maxNumber + 1);

        cout << endl;
        cout << "----- LEVEL " << level << " -----" << endl;
        cout << "I picked a number from 0 to " << maxNumber << "." << endl;
        cout << "How many guesses do you want? ";
        cin >> numGuesses;

        bool guessedRight = false;
        int count = 1;

        while (count <= numGuesses && !guessedRight)
        {
            cout << "Guess " << count << ": ";
            cin >> guess;

            if (guess == secretNumber)
            {
                cout << "Correct! You got it!" << endl;
                guessedRight = true;
            }
            else if (guess < secretNumber)
            {
                cout << "Too low!" << endl;
            }
            else
            {
                cout << "Too high!" << endl;
            }
            count++;
        }

        if (guessedRight)
        {
            level++; // Advance to next level
        }
        else
        {
            cout << "You ran out of guesses. The number was " << secretNumber << "." << endl;
            cout << "Resetting to Level 1..." << endl;
            level = 1; // Reset to start
        }
    }

    cout << endl << "You beat all 3 levels! You win!" << endl;

    return 0;
}
