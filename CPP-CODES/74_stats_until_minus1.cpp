//74_stats_until_minus1.cpp

#include <iostream>
using namespace std;

int main()
{
    int num;
    int count = 0, sum = 0, largest = 0;
    cout << "Enter numbers (-1 to stop): " << endl;
    while (true) 
    {
        cin >> num;
        if (num == -1)
            break;
        count++;
        sum = sum + num;

        if (count == 1 || num > largest)
            largest = num;
        }

    if (count == 0)
        cout << "No numbers entered." << endl;
        else
        {
        cout << "Count: " << count << endl;
        cout << "Sum: " << sum << endl;
        cout << "Average: " << (double)sum / count << endl;
        cout << "Largest: " << largest << endl;
    }
    return 0;
    }
