#include<iostream>
using namespace std;
#include<string>
int main(){
	string name;
	int id,salary,allowence,total;
	cout<<"Enter Name: ";
	getline(cin,name);
	cout<<"Enter Employee Id: ";
	cin>>id;
	cout<<"Enter Basic salary: ";
	cin>>salary;
	cout<<"Enter Allowence value: ";
	cin>>allowence;
	total=salary+allowence;
	cout<<"Name: "<<name<<"\nId: "<<id<<"\nTotal salary: "<<total;
}
