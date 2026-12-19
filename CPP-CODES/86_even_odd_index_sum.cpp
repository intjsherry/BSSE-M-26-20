//86_even_odd_index_sum.cpp

#include <iostream>
using namespace std;

int main()
{
    int i, arr[8], evenSum=0, oddSum=0;
    cout << "Enter 8 numbers: ";
    for(i = 0; i < 8; i++)
    cin >> arr[i];
    for(i = 0; i < 8; i++)
    {
        if(i % 2 == 0)
        evenSum = evenSum + arr[i];
        else
        oddSum = oddSum + arr[i];
    }
    cout << "Even index sum = " << evenSum << endl;
    cout << "Odd index sum = " << oddSum << endl;
    return 0;
    }
