//54_calculator_switch.cpp

#include<iostream>
using namespace std;
int main()
{
    double a,b;
    int o;
    cout << "Enter your first number:\n";
    cin >> a;
    cout << "Enter your second number:\n";
    cin >> b;

    cout << "For Addition press 1 \n";
    cout << "For Subtraction press 2\n";
    cout << "For Multiply press 3\n";
    cout << "For Division press 4\n";
    cout << "To check Reminder press 5 \n";
    cin >> o;

    switch (o)
    {
    case 1:
        cout << "The addition of your number: \n" << a+b;
        break;
    case 2:
        cout << "The subtraction of your number: \n" << a-b;
        break;
    case 3:
        cout << "The multiply of your number: \n" << a*b;
        break;
    case 4:
    if ( a/b && b==0 )
   cout << "Error: Division by 0: \n";
   else
        cout << "The division of your number: \n" << a/b;
        break;
    case 5:
        cout << "The modlus of your number: \n " << (int)a % (int)b;
        break;
    default:
        cout << "Invalid Dicision";
        break;
    }
    return 0;
    }
