//82_repeat_table.cpp

#include <iostream>
using namespace std;

int main()
{
    char choice;
    int n;
    do
    {
        cout << "Enter a number: ";
        cin >> n;
        for (int i = 1; i <= 10; i++)
            cout << n << " x " << i << " = " << n * i << endl;
       cout << "Another table? (y/n): ";
       cin >> choice;
       }
       while (choice == 'y' || choice == 'Y');
    return 0;
    }
