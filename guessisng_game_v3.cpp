
#include <iostream>
#include <cstdlib>
#include <ctime>
#include<thread>
#include<chrono>

using namespace std;

void startCountdown(int seconds) {
    thread([seconds]() {
        for (int i = seconds; i >= 0; --i) {
            cout << "\t\tCountdown: " << i << "s\n";
            this_thread::sleep_for(chrono::seconds(1));
        }
        cout << "Timer finished!\n";
        return 0;
         terminate();
        }).detach();
}
int main(){
    srand(time(0)); 

    int level = 1;
    int maxNumber;
    int secretNumber;
    int guess;
    int numGuesses;
    
    int seconds;

    char choice;
    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "Do you want To play a custom Guessing Game (Y or N)? " << endl;
    cin >> choice;
    if (choice == 'Y' || choice == 'y') {
        cout << "what Should the maximum number should be?"<<endl;
        cin >> maxNumber;
        level = 4;
    }
    else if (choice == 'N' || choice == 'n') {
        
    }
    else{
        cout << "Please Answer Y or N :";

    }
    while (level <= 4)
    {
        
        if (level == 1)
        {
            maxNumber = 10;
        }
        else if (level == 2)
        {
            maxNumber = 50;
        }
        else if (level = 4) {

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
        cout << "How much seconds do you want?" << endl;
        cin >> seconds;
        startCountdown(seconds);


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
            level++; 
        }
        else
        {
            cout << "You ran out of guesses. The number was " << secretNumber << "." << endl;
            cout << "Resetting to Level 1..." << endl;
            level = 1; 
        }
    }

    cout << endl << "You beat all 3 levels! You win!" << endl;

    return 0;
}
