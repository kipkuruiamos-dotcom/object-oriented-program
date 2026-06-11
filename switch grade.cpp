#include<iostream>
using namespace std;
main()
{
char grade;
cout<<"Enter grade=";
cin>>grade;
switch(grade)
{
case 'A':
case 'B':
case 'a':
case 'b':cout<<"Course Level=Degree";
break;
case 'C':
case 'c':cout<<"Course Level=Diploma";
break;
case 'D':
case 'd':cout<<"Course Level=Certificate";
break;
default:cout<<"Course Level=Artisan";
}
}