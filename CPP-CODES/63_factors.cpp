//63_factors.cpp

#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter a number" << endl;
    cin >> num;
    cout << "Factor of number are: "; 
    for ( int c = 1; c <= num; c++)
    {
        if ( num%c == 0)
        cout << c << " ";
        }
    return 0;
    }
