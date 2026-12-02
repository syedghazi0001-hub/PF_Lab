#include<iostream>
using namespace std;
int main()
{
	string product;
	double quantity;
	double item_price;
	double total_bill;
	cout<<"Enter Product Name:"<<endl;
	cin>>product;
	cout<<"Enter Quantity:"<<endl;
	cin>>quantity;
	cout<<"Enter Price Per Item:"<<endl;
	cin>>item_price;
	total_bill=item_price*quantity;
	cout<<"=======Bill======"<<endl;
	cout<<"Product Name:"<<product<<endl;
	cout<<"Quantity:"<<quantity<<endl;
	cout<<"Total Bill:"<<total_bill<<endl;
	return 0;
}
