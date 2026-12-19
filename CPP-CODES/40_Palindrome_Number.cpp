//40_Palindrome_Number.cpp

#include <iostream>
using namespace std;

int main()
{
    long N, O, R = 0, Rev= 0;
    cout << "Enter a number: " << endl;
    cin >> N ;
    O = N;
    while ( N > 0 )
    {
        R = N % 10;
        Rev = Rev * 10 + R;
        N = N / 10;
        }
    if ( O == Rev)
        cout << "Palindrome Number";
    else
        cout << "Not a Palindrome Number";
    return 0;
}
