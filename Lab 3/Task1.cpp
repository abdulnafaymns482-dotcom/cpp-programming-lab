#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enter three numbers:";
	cin>>a>>b>>c;
	{
	    if(a>b&&a>c)
	    cout<<"a is largest.";
    }
	{
		if(b>a&&b>c)
		cout<<"b is largest.";
	}
	{
		if(c>a&&c>b)
		cout<<"c is largest.";
	}
	return 0;
}
