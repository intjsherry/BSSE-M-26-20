//79_range_input.cpp

#include <iostream>
using namespace std;

int main()
{
    int n;
    do
    {
        cout << "Enter a number between 1 and 10: ";
        cin >> n;
        if (n < 1 || n > 10)
        cout << "Invalid! Try again." << endl;
        }
    while (n < 1 || n > 10);
    cout << "You entered: " << n << endl;
    return 0;
    }
