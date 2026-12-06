#include<iostream>
using namespace std;
int main()
{
	double length,width,area,kanal;
	cout<<"Enter length of field in meter:";
	cin>>length;
	cout<<"Enter width of field in meter:";
	cin>>width;
	area=length * width;
	kanal=area/505.857;
	cout<<"Area in square meter: "<< area<< " m^2\n";
	cout<<"Area in kanals: "<< kanal<<" kanal\n";
	return 0;
}
