//87_insert_element.cpp

#include <iostream>
using namespace std;

int main()
{
    int i, pos, value, arr[6];
    cout << "Enter 5 numbers: ";
    for(i = 0; i < 5; i++)
    cin >> arr[i];
    cout << "Enter position (0 - 5): ";
    cin >> pos;
    cout << "Enter value: ";
    cin >> value;
    for(i = 5; i > pos; i--)
    arr[i] = arr[i - 1];
    arr[pos] = value;
    cout << "After insert: ";
    for(i = 0; i < 6; i++)
    cout << arr[i] << " ";
    cout << endl;
    return 0;
    }
