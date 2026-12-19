//23_reverse_3digit.cpp

#include<iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter 3 digit number " << endl;
    cin >> num;
    cout << "Orignal number : " << num << endl;
    cout << "Reverse order is : " << num%10;
    num = num/10;
    cout << num%10;
    num = num/10;
    cout << num;
    return 0;
    }
