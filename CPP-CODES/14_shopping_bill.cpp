//14_shopping_bill.cpp

#include<iostream>
using namespace std;
int main()
{
  int price, qty;
  cout << "Enter price of item " << endl;
  cin >> price;
  cout << "Enter quantity " << endl;
  cin >> qty;
  cout << "Price : " << price << endl;
  cout << "Qty : " << qty << endl;
  cout << "Grand total bill : " << price*qty << endl; 
  return 0;
    }
