//19_sum_of_4_digits.cpp

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter any 4 digits" << endl;
    cin >> n;

    int a = n % 10;
    int b = (n / 10) % 10;
    int c = (n / 100) % 10;
    int d = n / 1000;

    cout << "Sum of your digits is : " << a + b + c + d << endl;
    return 0;
    }
