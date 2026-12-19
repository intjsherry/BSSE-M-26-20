//78_pin_attempts.cpp

#include <iostream>
using namespace std;

int main()
{
    int pin;
    int attempts = 0;
    bool success = false;

    do
    {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;
        if (pin == 1234)
        success = true;
        else
        cout << "Wrong PIN!" << endl;
        }
    while (pin != 1234 && attempts < 3);
    if (success)
    cout << "Access granted" << endl;
    else
    cout << "Card blocked" << endl;
    return 0;
    }
