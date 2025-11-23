#include<iostream>
using namespace std;
class A
{
	public:
	int i,j,a[3][3],max;
	void matrix()
	{
	cout<<"enter elements: ";
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cin>>a[i][j];
		}
	}
	cout<<"array: ";
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			cout<<a[i][j]<<"\t";
		}
		cout<<endl;
	}
    }
    
    void maxi()
    {
    	max=a[0][0];
    	for(i=0;i<3;i++)
    	{
    		for(j=0;j<3;j++)
    		{
    	       if(max<a[i][j])
             	{
    	        	max=a[i][j];
		        }
		    }
		}
		cout<<"maximum number in matrix is="<<max<<"\n\n";
	}
	
	void even()
	{
		for(i=0;i<3;i++)
    	{
    		for(j=0;j<3;j++)
    		{
    	       if(a[i][j]%2==0)
             	{
    	        	cout<<"even number is: "<<a[i][j]<<"\n";
		        }
		    }
		}
		cout<<"\n";
	}
	
	void odd()
	{
		for(i=0;i<3;i++)
    	{
    		for(j=0;j<3;j++)
    		{
    	       if(a[i][j]%2!=0)
             	{
    	        	cout<<"odd number is: "<<a[i][j]<<"\n";
		        }
		    }
		}
		cout<<"\n";
	}
	
	void positive()
	{
		for(i=0;i<3;i++)
    	{
    		for(j=0;j<3;j++)
    		{
    	       if(a[i][j]>0)
             	{
    	        	cout<<"positive number: "<<a[i][j]<<"\n";
		        }
		    }
		}
		cout<<"\n";
	}
	
	void negative()
	{
		for(i=0;i<3;i++)
    	{
    		for(j=0;j<3;j++)
    		{
    	       if(a[i][j]<0)
             	{
    	        	cout<<"negtive number: "<<a[i][j]<<"\n";
		        }
		    }
		}
		cout<<"\n";
	}
};
int main()
{
	A a1;
	a1.matrix();
	a1.maxi();
	a1.even();
	a1.odd();
	a1.positive();
	a1.negative();
}
