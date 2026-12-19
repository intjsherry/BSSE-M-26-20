//80_guessing_game.cpp

#include <iostream>
using namespace std;

int main()
{
    int secret = 25, guess, attempts = 0;
    do
    {
        cout << "Guess the number: ";
        cin >> guess;
        attempts++;
        if (guess > secret)
            cout << "Too high!" << endl;
        if (guess < secret)
            cout << "Too low!" << endl;
        }
        while (guess != secret);
        cout << "Correct! Attempts: " << attempts << endl;
        return 0;
    }
