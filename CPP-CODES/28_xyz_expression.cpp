//28_xyz_expression.cpp

#include<iostream>
using namespace std;
int main()
{
    int x = 10, y, z;
    cout << "x : " << x << endl;
    y = x++ + 5;
    z = ++x + 5;
    cout << "y : " << y << endl << "z : " << z; 
    return 0;
    }
