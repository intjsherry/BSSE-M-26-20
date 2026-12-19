//81_sum_above_100.cpp

#include <iostream>
using namespace std;

int main()
{
    int num, sum = 0, count = 0;
    do 
    {
        cout << "Enter a number: ";
        cin >> num;
        sum = sum + num;
        count++;
        }
    while (sum <= 100);
    cout << "Sum: " << sum << endl;
    cout << "Numbers entered: " << count << endl;
    return 0;   
    }
