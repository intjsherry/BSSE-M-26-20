//48_ascending_order.cpp

#include<iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Enter any three numbers to check which is the largest one: ";
    cin >> a >>b >>c;
    if ( a<b && a<c)
    {
        cout << a << endl;
        if ( b<c )
        {
            cout << b << endl;
           cout << c << endl;
            }
        else
        {
          cout << c << endl;
           cout << b << endl;
          }            
        }
        if ( b<a && b<c)
    {
        cout << b << endl;
        if ( a<c )
        {
           cout << a << endl;
           cout << c << endl;
           }
        else
        {
            cout << c << endl;
           cout << a << endl;
            }
        }
        if ( c<b && c<a)
    {
        cout << c << endl;
        if ( b<a )
        {
            cout << b << endl;
           cout << a << endl;
            }
        else
        {
            cout << a << endl;
           cout << b << endl;
            }
        }
    return 0;
    }
