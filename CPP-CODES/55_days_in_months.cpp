//55_days_in_months.cpp

#include<iostream>
using namespace std;
int main()
{
    int month, year;
    cout << "Enter a month number: \n";
    cin >> month;
    cout << "Enter a year: \n";
    cin >> year;
    switch ( month )
    {
        case 1:
        cout << "Total days in month: \n" << 31;
        break;
        case 2:
        {
            if ( year % 4 == 0 )
        cout << "Total days in month: \n" << 29;
        else
        cout << "Total days in month: \n" << 28;
        break;
        }
        case 3:
        cout << "Total days in month: \n" << 30;
        break;
        case 4:
        cout << "Total days in month: \n" << 31;
        break;
        case 5:
        cout << "Total days in month: \n" << 30;
        break;
        case 6:
        cout << "Total days in month: \n" << 31;
        break;
        case 7:
        cout << "Total days in month: \n" << 30;
        break;
        case 8:
        cout << "Total days in month: \n" << 31;
        break;
        case 9:
        cout << "Total days in month: \n" << 30;
        break;
        case 10:
        cout << "Total days in month: \n" << 31;
        break;
        case 11:
        cout << "Total days in month: \n" << 30;
        break;
        case 12:
        cout << "Total days in month: \n" << 31;
        break;
    default:
        cout << "Invalid input";
        break;
    }
    return 0;
    }
