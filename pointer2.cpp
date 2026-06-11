#include<iostream>
using namespace std;
int main()
{
int parttime;
int *zetech;
parttime =500;
zetech=&parttime;
cout<<"Value in memory = "<<*zetech<<endl;
cout<<"Value in memory = "<<parttime<<endl;

cout<<"Address = "<<&parttime<<endl;
cout<<"Address = "<<zetech<<endl;
}