//84_digit_counter_ do_while.cpp

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int count = 0;
    do
    {
        count++;
        n = n / 10;
        }
    while (n != 0);
    cout << "Digits: " << count << endl;
    return 0;
    }
