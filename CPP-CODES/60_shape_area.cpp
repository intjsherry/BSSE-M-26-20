//60_shape_area.cpp

#include <iostream>
using namespace std;

int main()
{
    int choice;
    float area, pi = 3.14159;
    float radius, length, width, base, height, side;
    cout << "--- Shape Area Menu ---" << endl;
    cout << "1. Circle" << endl;
    cout << "2. Rectangle" << endl;
    cout << "3. Triangle" << endl;
    cout << "4. Square" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    switch (choice)
    {
        case 1:
        {
            cout << "Enter Radius: ";
            cin >> radius;
            area = pi * radius * radius;
            cout << "Area of Circle = " << area << endl;
            break;
            }
        case 2:
        {
            cout << "Enter Length: ";
            cin >> length;
            cout << "Enter Width: ";
            cin >> width;
            area = length * width;
            cout << "Area of Rectangle = " << area << endl;
            break;
            }
        case 3:
        {
            cout << "Enter Base: ";
            cin >> base;
            cout << "Enter Height: ";
            cin >> height;
            area = 0.5 * base * height;
            cout << "Area of Triangle = " << area << endl;
            break;
            }
        case 4:
        {
            cout << "Enter Side: ";
            cin >> side;
            area = side * side;
            cout << "Area of Square = " << area << endl;
            break;
            }
        default:
            cout << "Invalid Choice! Please enter 1 to 4." << endl;
            break;
    }
    return 0;
    }
