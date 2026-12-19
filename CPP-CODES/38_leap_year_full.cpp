//38_leap_year_full.cpp

#include<iostream>
using namespace std;
int main()
{
   int leap_year;
   cout << "Enter the year:";
   cin >> leap_year;
   if ( leap_year%4==0)
   cout << "This is the leap year";
   else 
   cout << "This is not leap year";
   return 0;
     }
