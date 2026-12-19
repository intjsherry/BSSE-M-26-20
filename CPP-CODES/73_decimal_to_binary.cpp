//73_decimal_to_binary.cpp

#include <iostream>
using namespace std;

int main()
{
    int n;
    string binary;
    cout << "Enter decimal number: ";
    cin >> n;
    while (n > 0)
    {
        if (n % 2 == 0)
            binary = "0" + binary;
        else
            binary = "1" + binary;
        n = n / 2;
        }
    cout << "Binary: " << binary << endl;
    return 0;
    }
