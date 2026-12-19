//36_three_digit_check.cpp

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number" << endl;
    cin >> n;
    if ( 100 <= n && n <= 999 )
    cout << "3 digit number";
    return 0;
    }
