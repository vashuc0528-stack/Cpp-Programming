#include<iostream>
using namespace std;
class Demo
{
	public:
		int a,b;
		void input()
		{
			cout<<"enter 1st no: ";
			cin>>a;
			cout<<"enter 2nd no: ";
			cin>>b;
		}
		void display()
		{
			int temp;
			int *p,*q;
			p=&a;
			q=&b;
			temp=*p;
			*p=*q;
			*q=temp;
			
			cout<<a<<endl;
			cout<<b<<endl;
			
		}
		
};
int main()
{
	Demo obj;
	obj.input();
	obj.display();
	return 0;
}
