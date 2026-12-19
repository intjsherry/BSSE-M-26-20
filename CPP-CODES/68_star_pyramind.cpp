//68_star_pyramind.cpp

#include <iostream>
using namespace std;
int main()
{
    for ( int c = 1; c <= 5; c++ )
    {
        for ( int a = 1; a <= 5 - c ; a++ )
        cout << " ";
        for ( int b = 1; b <= 2 * c - 1; b++ )
        cout << "*";
        cout << endl;
        }
    return 0;
    }
