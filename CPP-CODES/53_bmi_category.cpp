//53_bmi_category.cpp

#include<iostream>
using namespace std;
int main()
{
    int weight;
    float height;
    cout << "Enter your weight (kg)" << endl;
    cin >> weight;
    cout << "Enter your height (m) " << endl;
    cin >> height;
    cout << "\t Bodymass index" << endl;
    if ( weight / (height*height) < 18.5 ) 
    cout << "Underweight" << endl;
    else if ( weight / (height*height) < 25 ) 
    cout << "Normal" << endl;
    else if ( weight / (height*height) < 30) 
    cout << "Overweight" << endl;
    else if ( weight / (height*height) > 30) 
    cout << "Obese" << endl;
    return 0;
    }
