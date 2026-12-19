//17_gross_salary.cpp

#include<iostream>
using namespace std;
int main()
{
    long salary;
    cout << "Enter basic salary " << endl;
    cin >> salary;
    long house_rent = salary*0.20;
    long medical = salary*0.10;
    
    cout << house_rent << " House rent, 20% percent of salary " << endl;
    cout << medical << " Medical allownce, 10% percent of salary " << endl;
    cout << "Total salary : " << salary+house_rent+medical;
    return 0;
    }
