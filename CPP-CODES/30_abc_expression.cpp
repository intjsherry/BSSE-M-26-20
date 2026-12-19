//30_abc_expression.cpp

#include<iostream>
using namespace std;
int main()
{
    int a = 4, b = 6, c; 
    cout << "a : " << a << endl << "b : " << b << endl;
    c = a-- - --b;
    cout << "c : " << c;
    return 0;
    }
