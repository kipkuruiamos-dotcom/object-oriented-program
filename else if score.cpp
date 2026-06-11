#include<iostream>
using namespace std;
main()
{
int score;
cout<<"Enter score=";
cin>>score;
if (score>=70 && score <=100)
cout<<"First Class Honours";
else if (score>=60 && score <=69)
cout<<"Second Class Upper Division";
else if (score>=50 && score <=59)
cout<<"Second Class Lower Division";
else if (score>=40 && score <=49)
cout<<"Pass";
else if (score>=0 && score <=39)
cout<<"Fail";
else
cout<<"Wrong input";
}