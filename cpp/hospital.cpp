#include<iostream>
using namespace std;
class hospital
{
	public:
		void Pune()
		{
		 cout<<"Best Hospitals In Pune"<<endl;
         cout<<"1.Ruby Hall Clinic, Sasson"<<endl;
         cout<<"2.Jehangir Hospital"<<endl;
         cout<<"3.Sahyadri Super Speciality Hospital, Deccan Gymkhana."<<endl;
         cout<<"4.Manipal Hospital, Kharadi."<<endl;
         cout<<"5.Noble Hospitals & Research Centre."<<endl;
         cout<<"6.Sancheti Hospital."<<endl;
         cout<<"7.Inamdar Multispeciality Hospital."<<endl;
         cout<<"8.Deenanath Mangeshkar Hospital and Research Center"<<endl;
		}
		void mumbai()
		{
		cout<<"Best Hospitals In Mumbai"<<endl;
        cout<<"1.Global Hospitals, Parel."<<endl;
        cout<<"2.Jaslok Hospital & Research Centre."<<endl;
        cout<<"3.Nanavati Super Specialty Hospital."<<endl;
        cout<<"4.Sir H. N. Reliance Foundation Hospital and Research Centre."<<endl;
        cout<<"5.Fortis Hospital Mulund."<<endl;
        cout<<"6.Wockhardt Hospitals, Mumbai Central."<<endl;
        cout<<"7.S L Raheja Hospital."<<endl;
        cout<<"8.P.D. Hinduja Hospital, Mahim."<<endl;
		}
		void deparments()
		{
			cout<<"Deparments in hospital"<<endl;
			cout<<"Outpatient department (OPD)"<<endl;
			cout<<" Surgical department"<<endl;
			cout<<" Inpatient service (IP)"<<endl;
			cout<<" Nursing department"<<endl;
			cout<<" Physical medicine "<<endl;
			cout<<"Paramedical department "<<endl;
			cout<<"Rehabilitation department "<<endl;
			cout<<"Dietary department"<<endl;
			cout<<"Pharmacy department"<<endl;
			cout<<"Operation theater complex (OT)"<<endl;
			cout<<" Radiology department (X-ray)"<<endl;
		}
};
int main()
{
	int ch;
	hospital h1;
	cout<<"Best Hospitals"<<endl;
	cout<<"1.pune"<<endl<<"2.mumbai"<<endl<<"3.deparments"<<endl;
	cout<<"enter your choice"<<endl;
	cin>>ch;
	switch(ch)
	{
    case 1:h1.Pune();
           break;
	case 2:h1.mumbai();
	       break;
    case 3:h1.deparments();
           break;
    default:cout<<"not available";
    }   
}