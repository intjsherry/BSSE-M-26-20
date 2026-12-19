//04_setprecision.cpp

#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
   double value = 10.456789;
   
   cout << fixed << setprecision(2) << value;
   return 0;
    }
