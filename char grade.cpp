#include<iostream>
using namespace std;
main()
{
char grade;
cout<<"Enter grade=";
cin>>grade;
if (grade=='A' || grade=='B' || grade=='a' || grade=='b')
cout<<"Course Level=Degree";
else if (grade=='C' || grade=='c')
cout<<"Course Level=Diploma";
else if (grade=='D' || grade=='d')
cout<<"Course Level=Certificate";
else
cout<<"Course Level=Artisan";
}