//89_average_above numbers.cpp

#include <iostream>
using namespace std;
int main() 
{
    int num[10], sum = 0;
    float avg;
    cout << "Enter 10 numbers:"<< endl;
    for(int i = 0; i < 10; i++)
    {
        cin >> num[i];
        sum = sum + num[i];
        }
    avg = sum / 10.0;
    cout << "Average is: " << avg << endl << "Numbers greater than average: ";
    for(int i = 0; i < 10; i++)
    {
        if(num[i] > avg)
        cout << num[i] << " ";
        }
    return 0;
    }
