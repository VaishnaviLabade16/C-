#include<iostream>
using namespace std;
class A
{
	public:
		int i,j,n;
		void get()
		{
			cout<<"how many number: ";
			cin>>n;
		}
};
class B:public A
{
	public:
		void child1()
		{
			for(i-0;i<=n;i++)
			{
				for(j=0;j<=i;j++)
				{
					cout<<"*";
				}
				cout<<"\n";
			}
		}
};
class C:public A
{
	public:
		int k;
		void child2()
		{
				for(i-0;i<=n;i++)
			{
				for(j=0;j<=i;j++)
				{
					cout<<" ";
				}
				for(k=n;k>=i;k--)
				{
					cout<<"*";
				}
				cout<<"\n";
		    }
		}
};
int main()
{
	B b1;
	C b2;
	b1.get();
	b2.get();
	b1.child1();
	b2.child2();
}