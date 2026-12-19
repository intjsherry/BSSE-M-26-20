//59_atm_menu.cpp

#include<iostream>
using namespace std;
int main()
{
    cout << "\t MENU OF ATM \n";
    cout << "To check balance press 1 \n";
    cout << "To withdraw press 2 \n";
    cout << "To deposit press 3 \n";
    cout << "For Exit press 4 \n";
    int n, balance = 5000;
    cin >> n;
    switch ( n )
    {
    case 1:
        cout << "Your balance : "<< balance << endl;
        break;
    case 2:
    {
        int amount;
        cout << "Enter amount : " << endl;
        cin >> amount;
        cout << "After withdrwal your balance is : ." << balance - amount << endl;
        break;
        }   
   case 3:
    {
        int amount;
        cout << "Enter amount : " << endl;
        cin >> amount;
        cout << "After deposit your balance is : ." << balance + amount << endl;
        break;
        }   
    default:
        cout << "Exited!";
        break;
    }
    return 0;
    }
