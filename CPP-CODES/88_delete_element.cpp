//88_delete_element.cpp

#include <iostream>
using namespace std;

int main()
{
    int i, pos, arr[6];

    cout << "Enter 6 numbers: ";
    for(i = 0; i < 6; i++)
    cin >> arr[i];
    cout << "Enter position to delete (0 - 5): ";
    cin >> pos;
    for(i = pos; i < 5; i++)
    arr[i] = arr[i + 1];
    cout << "After delete: ";
    for(i = 0; i < 5; i++)
    cout << arr[i] << " ";
    cout << endl;
    return 0;
    }
