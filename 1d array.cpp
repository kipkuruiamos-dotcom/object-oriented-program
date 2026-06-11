#include<iostream>
using namespace std;
int main()
{
int ZETECH[5];
int index;
cout<<"Enter 5 array Elements \n";
for(index=0;index<=4;index++)
{
cin>>ZETECH[index];
}
for(index=0;index<=4;index++)
{
cout<<"Index["<<index<<"]"<<" value="<<ZETECH[index]<<endl;
}
return 0;
}