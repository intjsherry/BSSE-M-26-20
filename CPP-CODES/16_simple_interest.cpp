//16_simple_interest.cpp

#include<iostream>
using namespace std;
int main()
{
    long amount, time;
    float rate; 
    cout << "Enter amount " << endl;
    cin >> amount;
    cout << "Enter rate of intrest " << endl;
    cin >> rate;
    cout << "Enter the time (years) " << endl;
    cin >> time;
    
    cout << "Total intrest is : " << amount*rate*time / 100 << endl;
    return 0;
    }
