//34_uppercase_ascii.cpp

#include<iostream>
using namespace std;
int main()
{
    char c;
    cout << "Enter a charcter" << endl;
    cin >> c;
    if ( 65 <= c && c <= 90  )
    cout << "UPPERCASE";
    return 0;
    }
