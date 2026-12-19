//21_relational_logical.cpp

#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter first number : " << endl;
    cin >> a;
    cout << "Enter second number : " << endl;
    cin >> b;

    cout << boolalpha;
    cout << "a > b : " << (a > b) << endl;
    cout << "a == b : " << (a == b)            << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "(a > 0 && b > 0) : " << (a > 0 && b > 0) << endl;
    cout << "(a > 0 || b > 0) : " << (a > 0 || b > 0) << endl;
    cout << "!(a > b) : " << !(a > b) << endl;
    return 0;
    }
