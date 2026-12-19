//64_prime_check.cpp

#include <iostream>
using namespace std;
int main()
{
    int num, digit = 0;
    cout << "Enter a number" << endl;
    cin >> num; 
    for ( int c = 1; c <= num; c++)
    {
       if ( num % c == 0)
       digit++; 
        }
    if ( digit == 2)
    cout << "Its a prime number ";
    else
    cout << "Its not a prime number ";   
    return 0;
    }
