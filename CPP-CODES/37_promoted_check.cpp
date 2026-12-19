//37_promoted_check.cpp

#include<iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter first subject marks " << endl;
    cin >> a;
    cout << "Enter second subject marks " << endl;
    cin >> b;
    if ( a >= 50 && b >= 50 )
    cout << "Promoted";
    return 0;
    }
