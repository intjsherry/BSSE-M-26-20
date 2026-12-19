//31_divisible_by_6.cpp

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number" << endl;
    cin >> n;
    if ( n%2==0 && n%3==0 )
    cout << "Divisible by 6";
    return 0;
    }
