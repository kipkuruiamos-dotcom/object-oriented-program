#include<iostream>
using namespace std;
main()
{
int score;
cout<<"Enter score=";
cin>>score;
if (score>=0 && score<=100)
{
if (score>=70 && score <=100)
cout<<"First Class Honours";
if (score>=60 && score <=69)
cout<<"Second Class Upper Division";
if (score>=50 && score <=59)
cout<<"Second Class Lower Division";
if (score>=40 && score <=49)
cout<<"Pass";
if (score>=0 && score <=39)
cout<<"Fail";
}
else
cout<<"Wrong input";
}