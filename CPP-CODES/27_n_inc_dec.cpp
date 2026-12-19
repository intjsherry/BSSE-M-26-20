//27_n_inc_dec.cpp

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a number " << endl;
    cin >> n;
    n++;
    cout << "post incerement : " << n << endl; 
    ++n;
    cout << "pre incerement : " << n << endl;
    n--;
    cout << "post decerement : " << n << endl;
    --n;
    cout << "pre decerement ; " << n << endl;
    return 0;
    }
