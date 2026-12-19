//57_grade_massage.cpp

#include<iostream>
using namespace std;
int main()
{
    char grade;
    cout << "Ener your grade ( A, B, C )" << endl;
    cin >> grade;
    
    switch ( grade )
    {
    case 'A':
    case 'a':
        cout << "Excellent! You got A Grade." << endl;
        break;
    case 'B':
    case 'b':
        cout << "Very Good! You got B Grade.";
        break;
    case 'C':
    case 'c':
        cout << "Good! You got C Grade.";
        break;
    default:
        cout << "Sorry!";
        break;
    }
    return 0;
    }
