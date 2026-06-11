#include<iostream>
using namespace std;
int main()
{
	double hoursworked;
	double rateperhour;
	double totalamount;
	cout<<"enter the total hours worked:\n";
	cin>> hoursworked;
	
	cout<<"enter the rate of payment per hour:\n";
	cin>>rateperhour;
	
	totalamount=hoursworked*rateperhour;
	
	cout << "Hours worked:"<<hoursworked<<endl;
	cout << "Rate per hour:"<<rateperhour<<endl;
	cout << "Total amount:"<<totalamount<<endl;
	return 0;
}