//90_min_max_even_count.cpp

#include <iostream>
using namespace std;

int main()
{
    int num[10], evenCount = 0;
    cout << "Enter 10 numbers:" << endl;
    for(int i = 0; i < 10; i++)
    cin >> num[i];
    int smallest = num[0], largest = num[0];
    int smallPos = 0, largePos = 0;
    for(int i = 0; i < 10; i++)
    {
        if(num[i] < smallest)
        {
            smallest = num[i];
            smallPos = i;
            }
        if(num[i] > largest)
        {
            largest = num[i];
            largePos = i;
            }
        if(num[i] % 2 == 0)
        evenCount++;
        }
    cout << "Smallest: " << smallest << " at index " << smallPos << endl;
    cout << "Largest: " << largest << " at index " << largePos << endl;
    cout << "Even numbers: " << evenCount << endl;
    return 0;
    }
