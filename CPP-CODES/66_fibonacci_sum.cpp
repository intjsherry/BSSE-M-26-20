//66_fibonacci_sum.cpp


//Fibonacci Series

#include<iostream>
using namespace std;
int main()
{
    int Num, F_Fib=0, S_Fib=1, Total;
    cout << "Enter a number" <<endl;
    cin >> Num;
    cout << "Fibonacci Series of number is: ";
    for ( int c = 1; c <= Num; c++ )
    {
         cout << F_Fib << " ";
        Total = F_Fib + S_Fib;
        F_Fib = S_Fib;
        S_Fib = Total;
        }
    return 0;
    }
