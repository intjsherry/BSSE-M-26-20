//20_marks_percentage.cpp

#include <iostream>
using namespace std;

int main()
{
    int marks1, marks2, marks3, marks4, marks5;
    cout << "Enter your first subject marks " << endl;
    cin >> marks1;
    cout << "Enter your second subject marks " << endl;
    cin >> marks2;
    cout << "Enter your third subject marks " << endl;
    cin >> marks3;
    cout << "Enter your fourth subject marks " << endl;
    cin >> marks4;
    cout << "Enter your fifth subject marks " << endl;
    cin >> marks5;
    int total = marks1+marks2+marks3+marks4+marks5;
    int per = total / 5;
    cout << "Total marks : " << total << endl;
    cout << "Your percentage is " << per << endl;
    return 0;
    }
