#include<iostream>
using namespace std;
int main()
{
int sem1fee,sem;
cout<<"Enter Semester one Fee=";
cin>>sem1fee;
sem=1;
do
{
cout<<"Semester "<<sem+1 <<"Fee="<<sem1fee+(sem*1500)<<endl;
sem++; // sem=sem+1
}while(sem<=7);
return 0;
}

