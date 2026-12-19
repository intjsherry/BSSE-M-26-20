//46_grade_gpa.cpp

#include<iostream>
using namespace std ;
int main()
{
float per;
cout << "Enter your marks: ";
cin >>per;
if(per>=90&&per<=100)
{
cout << "Congratulations! Your Grade is A.";
}
else if(per>=80&&per<90)
{
cout << "Congratulations! Your Grade is B.";
}
else if(per>=70&&per<80)
{
cout << "Congratulations! Your Grade is C.";
}
else if(per>=60&&per<70)
{
cout << "Congratulations! Your Grade is D";
}
else if(per<60&&per>=0)
{
cout << "Congratulations! Your Grade is F.";
}
else
{
cout << "Invalid Number!";
}
return 0;
}
