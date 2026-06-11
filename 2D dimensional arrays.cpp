#include<iostream>
using namespace std;
int main()
{
int ZETECH[3][2]={{23,45},{45,67},{56,90}};
int r,c;
for(r=0;r<=2;r++)
{
for(c=0;c<=1;c++)
{
cout<<ZETECH[r][c]<<"("<<r<<","<<c<<")"<<"\t";
}
cout<<endl;
}
return 0;
}