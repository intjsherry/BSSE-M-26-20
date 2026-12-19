//12_three_digit_separate.cpp

#include<iostream>
using namespace std;
int main()
{
   int digit;
   cout << "Enter a number of 3 digits " << endl;
   cin >> digit;
   cout << "First digit of number is " << digit/100 << endl;
   digit = digit%100;
   cout << "Second digit of number is " << digit/10 << endl;
   digit = digit%10;
   cout << "Third digit of number is " << digit << endl;
   return 0;
    }
