#include<iostream>
using namespace std;
#include <string>
int main(){
	string name,Reg_no,department,semester;
	cout<<"Enter student Name : ";
	getline(cin,name);
	cout<<"Enter Regestration Number : ";
	getline(cin,Reg_no);
	cout<<"Enter Semester Number : ";
	getline(cin,semester);
	cout<<"Enter Department : ";
	std::getline(std::cin,department);
	cout<<"\t=========Student Information========\n";
	cout<<"Name: "<<name<<"\nRegestration number: "<<Reg_no<<"\nSemester: "<<semester<<"\nDepertment: "<<department;
	
}
