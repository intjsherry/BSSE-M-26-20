//76_collatz_steps.cpp

#include <iostream>
using namespace std;

int main() {
    int n, steps=0;
    cout << "Enter n: ";
    cin >> n;
    cout << n << " ";
    while (n != 1)
    {
        if (n % 2 == 0)
            n = n / 2;
        else
            n = 3 * n + 1;
        cout << n << " ";
        steps++;
        }
        cout << endl << "Steps: " << steps << endl;
    return 0;
    }
