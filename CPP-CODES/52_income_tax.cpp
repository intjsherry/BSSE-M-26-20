//52_income_tax.cpp

#include<iostream>
using namespace std;
int main()
{
    long income;
    cout << "Enter your yearly income ";
    cin >> income;
    cout << "income : " << income << endl;
    if ( income > 500000)
    cout << "Tax on income : " << income * 0.05 << endl;
    else if ( income > 1000000 )
    cout << "Tax on income : " << income * 0.10 << endl;
    return 0;
    }
