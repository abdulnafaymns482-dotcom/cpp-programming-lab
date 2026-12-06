#include<iostream>
using namespace std;
int main()
{
	double a,b;
	char c;
	cout<<"Entert 1st number,Operator,2nd number:";
	cin>>a>>c>>b;
	switch(c)
	{
		case '+':
			cout<<"Result:"<<a+b;
			break;
		case '-':
		    cout<<"Result:"<<a-b;
		    break;
		case '*':
		    cout<<"Result:"<<a*b;
			break;
		case '/':
			if(b!=0)
			{
		    cout<<"Result:"<<a/b;
		    }
		    else
		    {
		    	cout<<"Error: Division by zero is not allowed";
			}
			break;
		default:
		cout<<"You didn't enter the required operator.";				
	}
	 	return 0;
}
