//85_largest_number.cpp

#include <iostream>
using namespace std;

int main()
{
    int i, arr[8];
    cout << "Enter 8 numbers: ";
    for(i = 0; i < 8; i++)
    cin >> arr[i];
    int largest = arr[0];
    for(i = 1; i < 8; i++)
    {
        if(arr[i] > largest)
        largest = arr[i];
        }
    cout << "largest = " << largest << endl;
    return 0;
    }
