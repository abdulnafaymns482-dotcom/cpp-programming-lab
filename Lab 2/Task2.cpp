#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	double celsius,fahrenheit,kelvin;
	cout<<"Enter Temperature in Celsius:";
	cin>>celsius;
	fahrenheit=(celsius * 9.0 / 5.0) + 32;
	kelvin=celsius + 273.15;
	cout<<fixed<<setprecision(2);
	cout<<"Temperature in Fahrenheit:"<<fahrenheit<<" F\n";
	cout<<"Temperature in Kelvin:"<<kelvin<<" K\n";
	return 0;
}
