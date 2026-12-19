//06_const_circle.cpp

#include<iostream>
using namespace std;
int main()
{
   int radius = 7;
   #define Pi 3.14159
   
    cout << "The circumference of the circle is : " << 2*radius*Pi << endl; 
   return 0;
    }
