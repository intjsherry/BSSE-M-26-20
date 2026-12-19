//61_table_format.cpp

#include<iostream>
using namespace std;
int main()
{
    int Num, Limit; 
    cout << "Enter a number for table\n";
    cin >> Num;
    cout << "Limit of Table\n";
    cin >> Limit;
    
    for ( int Mul=1; Mul<=Limit ; Mul++)
    {
        cout << Num <<" x " << Mul << " = " << Num*Mul << endl;
        }
        return 0;
    }
