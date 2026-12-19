//42_triangle_possible.cpp

#include<iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter first side of triangle" << endl;
    cin >> a;
    cout << "Enter second side of triangle" << endl;
    cin >> b;
    cout << "Enter third side of triangle" << endl;
    cin >> c;
    if ( a+b > c || a+c > b || b+c > a )
    cout << "Yes, its a triangle";
    else
    cout << "Its not a triangle";
    return 0;
    }
