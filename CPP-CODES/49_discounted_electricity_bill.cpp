//49_discounted_electricity_bill.cpp

#include<iostream>
using namespace std;
int main ()
{
    int units, rate, Total_bill, discount , final_bill;
    
    cout << "Enter your units\n";
    cin >> units;
    {
     if (units<=100)
    rate = 12;
    else if (units>100 && units <= 200)
    rate = 18;
    else if (units>200 && units <= 300)
    rate =25;
    else if (units>300)
    rate = 35;
   
    Total_bill = rate*units;
    final_bill = Total_bill;
    
   
     if ( Total_bill>10000 )
    {
        discount = 10000 * 0.05;
    final_bill = Total_bill-discount;
    cout << " Discount applied on Bill ( 5% ) Rs " << discount << endl;
   }
   
   cout << "The Bill of electricity is: Rs" << final_bill;
   return 0;
   }
