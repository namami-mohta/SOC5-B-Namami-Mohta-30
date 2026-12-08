#include<iostream>
using namespace std;
template<class T>
class Calculator
{
T n1,n2;
public:
void Accept()
{
	cout<<"\nEnter 1st value :";
	cin>>n1;
	cout<<"Enter 2nd value :";
	cin>>n2;
}

T add()
{
	return n1+n2;
}

T largeval()
{
 if (n1>n2)
{
 return n1;
}

else
{
return n2;
}
}

void display()
{
cout<<"Values"<<n1<<" and "<<n2<<endl;
cout<<"Addition:"<<add()<<endl;
cout<<"Larger Value:"<<largeval()<<endl;
}
};

int main()
{
Calculator<int>c;
c.Accept();
cout<<"*Integers value:";
c.display();

Calculator<float>c1;
c1.Accept();
cout<<"*Floating Points Value:";
c1.display();
return 0;
}