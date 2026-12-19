//50_electricity_bill_tax.cpp

#include<iostream>
using namespace std;
int main ()
{
    int units, rate, Total_bill, tax , final_bill;
    
    cout << "Enter your units\n";
    cin >> units;
    {
     if (units<=100)
    rate = 5;
    else if (units>100 && units <= 200)
    rate = 8;
    else if (units>200)
    rate =10;
   
    Total_bill = rate*units;
    final_bill = Total_bill;
    
   
     if ( Total_bill>1000 )
    {
        tax =  Total_bill * 0.10;
    final_bill = Total_bill + tax;
    cout << " Tax applied on Bill ( 10% ) Rs " << tax << endl;
   }
   
   cout << "The Bill of electricity is: Rs" << final_bill;
   }
   return 0;
   }
