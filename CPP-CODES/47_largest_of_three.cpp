//47_largest_of_three.cpp

#include<iostream>
using namespace std;
int main()
{
    int a, b, c, max;
    cout << "Enter any three number to check which is the largest one: ";
    cin >> a >>b >>c;
    if (a>b)
    {
        if(a>c)
        cout<<"the greatest number is "<<a;
        else
        cout<<"the greatest number is "<<c;
        }
    else if(b>c)    
    cout<<"the greatest number is  "<<b;
    else
    cout<<"the greatest number is "<<c;
    return 0;
    }
