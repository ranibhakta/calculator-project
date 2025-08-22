#include <iostream>
#include <cmath>
#include<math.h>
#include<cstdlib>
using namespace std;
void isValid(double, char&, double);
void showMenu()
{
    int x;
	cout<< "Calculator Menu: Choose Calculator Type\n";
	cout<<" 1. Standard\n 2. Scientific\n 3. Trig\n 4. Quit"<<endl;
	cout<<"Choice :";
}
void standard()
{
     double a, b;
	char Operator;
	cout << "This program allows you to perform a standard operation on two numbers\n";
	cout << "To proceed, enter a number, a standard operator(+,-,*,/) and a number:\n";
	cin >> a >> Operator >> b;
	isValid(a, Operator, b);
	

	switch(Operator)
	{
	case '+':
		cout<<a<<"+"<<b<<"= "<<a+b<<endl;
		break;

	case '-':
		cout<<a<<"-"<<b<<"= "<<a-b<<endl;
		break;

	case '*':
		cout<<a<<"*"<<b<<"= "<<a*b<<endl;
		break;

	case '/':
		cout<<a<<"/"<<b<<"= "<<a/b<<endl;
		break;
	}
}
void scientific()
{
     int y;
     double a,b;
	cout << "This program allows you to perform scientific operation ";
    cout<< "Choose an operation \n";
    cout<<"1.logs\n2.sqrt\n3.pow"<<endl;
    cout<<"Choice :";
    cin>>y;
    if(y==1)
	{
		cout<<"Enter value of the base and Enter a value :"<<endl;
		cin>>b>>a;
		cout<<"log base"<<b<<"of "<<a<<"= "<< (log(b))/(log(a))<<endl;
	}
	else if(y==2)	
	{
		cout<<"Enter a number that you want the sqaure root of: "<<endl;
		cin>>a;
		cout<<"sqrt of "<<a<<"= "<<sqrt(a)<<endl;
	}
	else if(y==3)
	{
		cout<<"Enter a number and then the power number: "<<endl;
		cin>>a>>b;
		cout<<a<<"^"<<b<<"= "<<pow(a,b)<<endl;
	}
	else
		cout<<"Enter a valid operation !!!"	<<endl;
}
void trignometric()
{
     int k;
     int z;
     double a;
	cout<<"This program allows you to perform a Trignometric operation\n";
		cout<< "Choose Input Method:\n1. Radians\n2. Degrees"<<endl;
		cin>> k;
		if(k==1)
		{
			cout<<"Choose a type of ratio :\n";
		cout<<"1) sin\n2) cos\n3) tan "<<endl;
		cout<<"Choice :";
	    cin>>z;
	    while(z<1||z>3)
	{
		cout<<"Input Error\nTry Again"<<endl;
		cin>>z;
	}
	    if(z==1)
		{
			cout<<"Enter a number you want a sin value of"<<endl;
			cin>>a;
			cout<<"sin "<<a<<"= "<< sin(a)<<endl;
		}
		else if(z==2)	
		{
			cout<<"Enter a number you want a cos value of"<<endl;
			cin>>a;
			cout<<"cos "<<a<<"= "<< cos(a)<<endl;
		}
		else if(z==3)
		{
			cout<<"Enter a number you want a tan value of"<<endl;
			cin>>a;
			cout<<"tan "<<a<<tan(a)<<endl;
		}
		else
			cout<<"Enter a valid ratio !!!"	<<endl;
			
		}
		if(k==2)
		{
			cout<<"Choose a type of ratio :\n";
			cout<<"1) sin\n2) cos\n3) tan "<<endl;
			int z;
			cout<<"Choice :";
		    cin>>z;
		    while(z<1||z>3)
			{
				cout<<"Input Error\nTry Again"<<endl;
				cin>>z;
			}
		    if(z==1)
			{
				cout<<"Enter a number you want a sin value of"<<endl;
				cin>>a;
				cout<<"sin "<<a<<"= "<< sin(a*(M_PI/180))<<endl;
			}
			else if(z==2)	
			{
				cout<<"Enter a number you want a cos value of"<<endl;
				cin>>a;
				cout<<"cos "<<a<<"= "<< cos(a*(M_PI/180))<<endl;
			}
			else if(z==3)
			{
				cout<<"Enter a number you want a tan value of"<<endl;
				cin>>a;
				cout<<"tan "<<a<<tan(a*(M_PI/180))<<endl;
		    }
	     }
	}
void isValid(int &a)
{
	while(a<1||a>4)
	{
		cout<<"Error\nTry Again"<<endl;
		cin>>a;
	}
}
void isValid(double a, char &Operator, double b)
{
	while(!(Operator=='+'||Operator=='-'||Operator=='*'||Operator=='/'))
	{
		cout<<"Input Error\nTry Again"<<endl;
		cin>>a>>Operator>>b;
	}
}

int main()
{
    int x;
	do
	{
	showMenu();	
	int a ;
	cin >> a;
	isValid(a);
	if(a==1)
	{
		double a, b;
		char Operator;
		standard();	
		
	}
    if(a==2)
    {
    scientific();
	} 	
	if (a==3)
	{
		trignometric();
	}	
}
while(x!=4);
cout<<"GOOD BYE"<<endl; 	
    system("pause");
    return 1;
}
 
