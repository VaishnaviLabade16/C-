#include<iostream>
using namespace std;
class bank
{
	public:
		char name[20];
		int account,balance;
		void Account()
		{
		    cout<<"enter your name: "<<endl;
			cin>>name;
	        cout<<"enter your account number: "<<endl;
			cin>>account;
			cout<<"enter your balance"<<endl;
			cin>>balance;
		}
		void display()
		{
			cout<<"name="<<name<<endl;
			cout<<"account="<<account<<endl;
			cout<<"balance="<<balance<<endl;
		}
	/*	void Balance()
		{
			int bal;
			cout<<"enter your balance: "<<endl;
			cin>balance;
			bal=balance+balance+balance;
			cout<<"Total balance="<<bal;
		}*/		
};
int main()
{
	bank b1,b2,b3;
	b1.Account();
	b2.Account();
	b3.Account();
	b1.display();
	b2.display();
	b3.display();
}