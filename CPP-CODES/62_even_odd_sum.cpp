//62_even_odd_sum.cpp

#include <iostream>
using namespace std;
int main()
{
    int n, even = 0, odd = 0; 
    cout << "Enter a number n:  " << endl;
    cin >> n;
    for ( int x = 1; x <= n; x++ )
    {
        if ( x%2 == 0)
        even = even + x;
        else
        odd = odd + x;
        }
    cout << "Sum of all even numbers is: " << even << endl;
    cout << "Sum of all odd numbers is: " << odd << endl;    
    return 0;
    }
