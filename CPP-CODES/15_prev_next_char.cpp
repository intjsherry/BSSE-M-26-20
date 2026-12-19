//15_prev_next_char.cpp

#include<iostream>
using namespace std;
int main()
{
    char c, p, n;
    cout  << "Enter a character (A-Z) " << endl;
    cin >> c;
    p = c-1;
    n = c+1;
    cout << "Previous character is : " << p << endl;
    cout << "Entered character is : " << c << endl;
    cout << "Next character is : " << n << endl;
    return 0;
    }
