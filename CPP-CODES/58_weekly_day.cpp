//58_weekly_day.cpp

#include<iostream>
using namespace std;
int main ()
{
    int day_no;
    cout << "Enter the number of day. (1 - 7 ): ";
    cin >> day_no;
    switch ( day_no )
    {
    case 1:
        cout << "Today is Monday";
        break;
    case 2:
        cout << "Today is  Tuesday";
        break;
    case 3:
        cout << "Today is Wednesday";
        break;
    case 4:
        cout << "Today is Thursday";
        break;
    case 5:
        cout << "Today js Friday";
        break;
    case 6:
         cout << "Today is Saturday";
         break;
     case 7:
         cout << "Today is Sunday";
         break;    
    default:
        cout << "Invalid input";
        break;
    }
    return 0;
    }
