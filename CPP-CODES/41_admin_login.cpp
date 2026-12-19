//41_admin_login.cpp

#include<iostream>
using namespace std;
int main()
{
    string username = "admin" , password = "1234";
    string user,pass; 
    cout << "Enter you username" << endl; 
    cin  >> user;
    cout << "Enter you password" << endl; 
    cin >> pass;
    if ( user == username && pass == password  )
    cout << "Login successfully";
    else
    cout << "Invalid cradentals ";
    return 0;
    }
