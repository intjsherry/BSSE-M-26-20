//77_arithmetic_menu.cpp

#include <iostream>
using namespace std;

int main()
{
    int choice;
    double a, b;
    do
    {
        cout << "\n1. Add\n2. Subtract\n3. Multiply\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
            cout << "Result: " << a + b << endl;
            }
        if (choice == 2)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
            cout << "Result: " << a - b << endl;
            }
        if (choice == 3)
        {
            cout << "Enter two numbers: ";
            cin >> a >> b;
            cout << "Result: " << a * b << endl;
            }
        if (choice != 1 && choice != 2 && choice != 3 && choice != 4)
            cout << "Invalid choice!" << endl;
        }
        while (choice != 4);
    cout << "Exit..." << endl;
    return 0;
    }
