//71_72_GCD_and_LCM

#include<iostream>
using namespace std;
int main()
{
    long A, B, R, X, Y, GCD, LCM;
    cout << "Enter the first number for GCD: ";
    cin >> A;
    cout << endl << "Enter the second number for GCD: ";
    cin >> B;
    if ( A< B)
    swap ( A, B );
    X = A;
    Y = B;
    while ( A % B  ){
       R = A % B;
       A = B;
       B = R;
       } 
       GCD = B;
       LCM = ( X*Y )/GCD;
       cout << endl << "GCD of numbers is: " <<GCD  << " and LCM of numbers is: " << LCM << endl;
       return 0;
    }
