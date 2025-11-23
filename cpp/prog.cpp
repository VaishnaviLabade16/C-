#include<iostream>
using namespace std;
int main()
{
	int ch;
	cout<<"welcome"<<endl;
	cout<<"vaishnavi tours and travels"<<endl;
	cout<<"1.vrindavan"<<endl<<"2.Kerala"<<endl<<"3.Nepal"<<endl;
	cout<<"enter your choice";
	cin>>ch;
	 switch(ch)
	 {
	 	case 1:cout<<"welcome in vrindavan"<<endl;
	 	       cout<<"1.prem mandir"<<endl;
	 	       cout<<"2.nidhivan"<<endl;
	 	       cout<<"3.shri radha madan mohan ji temple"<<endl;
	 	       cout<<"4.Banke bihari temple"<<endl;
	 	       cout<<"5.Govadhan"<<endl;
	 	       cout<<"RADHE RADHE"<<endl;
	 	       break;
	 	case 2:cout<<"welcome in kerala"<<endl;
		       cout<<"1.alleppey"<<endl;
			   cout<<"2.wayanad"<<endl;
			   cout<<"3cochin"<<endl;
			   cout<<"4.munnar"<<endl;
			   cout<<"5.kollam"<<endl;
			   cout<<"VALARE UPAKARAM"<<endl;
			   break;
		case 3:cout<<"welcome in Nepal"<<endl;
		       cout<<"1.Boudhanath stupa"<<endl;
			   cout<<"2.pashupatinath temple"<<endl;
			   cout<<"3.swayambhunath temple"<<endl;
			   cout<<"4.Thamel"<<endl;
			   cout<<"5.kathmandu durbar square"<<endl;
			   cout<<"DHANYABAAD";
			   break;
		default:
		       cout<<"next time";	   	          
	 }
	
}