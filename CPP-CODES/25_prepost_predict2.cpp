//25_prepost_predict2.cpp

#include<iostream>
using namespace std;
int main()
{
    int a = 5, b = 3;
    int mul = a++ * --b;
    cout << "Multiply after increment : " << mul << endl;
    cout << "value of a : " << a << " value of b : " << b << endl;
    return 0;
    }
