//24_prepost_predict1.cpp

#include<iostream>
using namespace std;
int main()
{
    int x = 5, y = 10;
    int sum = x++ + ++y;
    cout << "Sum after increment : " << sum << endl;
    cout << "value of x : " << x << " value of y : " << y << endl;
    return 0;
    }
