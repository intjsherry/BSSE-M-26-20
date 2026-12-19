//51_char_type.cpp

#include<iostream>
using namespace std;
int main()
{
    char c;
    cout << "Enter any character, digit or symbol ";
    cin >> c;
    if ( c >= 65 && c <= 90)
    cout << "UPPERCASE";
    else if ( c >= 97 && c <= 122 )
    cout << "LOWERCASE";
    else if ( c >= 48 && c <= 57 )
    cout << "Digit";
    else 
    cout << "Symbol";
    return 0;
    }
