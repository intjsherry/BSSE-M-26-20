//45_age_cnic.cpp

#include<iostream>
using namespace std;
int main()
{
    int birth, currunt;
    cout << "Enter birth year " << endl;
    cin >> birth;
    cout << "Enter currunt year " << endl;
    cin >> currunt;
    
    cout << "Age is " << currunt - birth << endl;
    if ( currunt-birth >= 18 )
    cout << "Eligible for Cnic";
    else 
    cout << "Under age, not eligible ";
    return 0; 
    }
