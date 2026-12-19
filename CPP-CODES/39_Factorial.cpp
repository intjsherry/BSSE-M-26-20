//39_Factorial.cpp

#include<iostream>
using namespace std;
int main()
{
    long N, C=1;
    unsigned long long F=1;
    cout << "Enter non-negtive number" << C << endl;
    cin >> N; 
    if (N>0)
    {
        while (C<=N)
        {
           F = F * C;
           C++;
           }
           cout << "Factoral of your number is: " << F << endl;
        }
    else
    cout << "Error! You entered a negtive number";
    return 0;
    }
