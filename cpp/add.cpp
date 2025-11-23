#include<iostream>
using namespace std;
class number
{
	public:
		int add;
			void addition(int a,int b)
			{
				add=a+b;
				cout<<"addition="<<add;
			}
			
};
int main()
{
	number n1,n2,n3;
	n1.addition(10,20);
	n2.addition(10,5);
	n3.addition(10,50);
}