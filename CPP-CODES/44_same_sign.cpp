//44_same_sign.cpp

#include<iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter first number " << endl;
    cin >> a;
    cout << "Enter second number " << endl;
    cin >> b;
    if ( a > 0 && b > 0 || a < 0 && b < 0 )
    cout << "same sign";
    else 
    cout << "different sign";
    return 0;
    }
