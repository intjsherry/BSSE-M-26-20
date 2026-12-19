//56_unit_converter.cpp

#include<iostream>
using namespace std;
int main()
{
    cout << "\t Unit Converter \n";
    cout << "For km to meters 1 \n";
    cout << "For kg to grams press 2 \n";
    cout << "For Celsius to Fahrenheit press 3 \n";
    int o;
    cin >> o;
    float num;
    cout << "Enter value" << endl;
    cin >> num;
    
    switch ( o )
    {
    case 1:
        cout << o * 1000 << " meters";
        break;
    case 2:
        cout << o * 1000 << " grams";
        break;
    case 3:
        cout << ( o * 9/5 ) + 32 << " Fahrenhiet";
        break;
    default:
        cout << "Invalid Dicision";
        break;
    }
    return 0;
    }
