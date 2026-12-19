//18_seconds_to_hms.cpp

#include<iostream>
using namespace std;
int main()
{
    int sec;
    cout << "Enter total seconds " << endl;
    cin >> sec;
    cout << sec/60 << " hour : ";
    sec = sec%60;
    cout << sec/60 << " min : ";
    sec = sec%60;
    cout << sec << " sec";
    return 0;
    }
