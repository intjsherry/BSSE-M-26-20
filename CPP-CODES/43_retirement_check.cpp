//43_retirement_check.cpp

#include<iostream>
using namespace std;
int main()
{
  int age;
  char gender;
  cout << "Enter your age: " << endl; 
  cin >> age;
  cout << "Enter your gender ( M/F ): " << endl;
  cin >> gender;
  if ( age > 60 && gender == 'M' || age > 55 && gender == 'F' )
  cout << "Retired";
  else 
  cout << "Working";
    return 0;
    }
