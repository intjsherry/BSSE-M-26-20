//70_digit_count_sum.cpp


#include<iostream>
using namespace std;
int main()
{
long N, digit=0, Rev, Sum=0;
   cout << "Enter a number" << endl;
   cin >> N;
    while (N > 0){
        Rev = N %10;
        Sum = Sum + Rev;
        N = N / 10;
        digit++;
        }
        cout << " number of digit: " << digit << endl << " the sum of digits is: " << Sum;
  return 0;
    }
