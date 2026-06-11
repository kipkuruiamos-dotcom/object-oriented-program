#include<iostream>
using namespace std;
int main()
{
string a,b;
cout<<"Enter String1=";
getline(cin,a);
cout<<"Enter String2=";
getline(cin,b);
if(a==b)
cout<<"Same Strings"<<endl;
else
cout<<"Strings are not the Same"<<endl;
}