//22_days_to_ymwd.cpp

#include<iostream>
using namespace std;
int main()
{
    int days;
    cout << "Enter total days " << endl;
    cin >> days;
    cout << days/365 << " year : ";
    days = days%365;
    cout << days/30 << " month : ";
    days = days%30;
    cout << days/7 << " week ";
    days = days%7;
    cout << days << " day ";
    return 0;
    }
