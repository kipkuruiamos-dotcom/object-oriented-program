#include<iostream>
using namespace std;
int main()
{
int a,b,c,max;
cout<<"Enter value1=";
cin>>a;
cout<<"Enter value2=";
cin>>b;
cout<<"Enter value3=";
cin>>c;
if(a>b && a>c)
cout<<"Maximum="<<a<<endl;
else if(b>a && b>c)
cout<<"Maximum="<<b<<endl;
else if(c>a && c>b)
cout<<"Maximum="<<c<<endl;
else
cout<<"WRONG INPUT";
}