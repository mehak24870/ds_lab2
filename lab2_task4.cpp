#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter number of months do you want to track "<<endl;
	cin>>n;
	int*arr=new int[n];
	cout<<"Enter the expense for "<<n<<" months "<<endl;
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	string resize;
	cout<<"do you want to compute expense for more months "<<endl;
	cin>>resize;
	if(resize =="yes"){
		int newnum;
		cout<<"Enter the number of months that do you want to track further"<<endl;
		cin>>newnum;
		int*newarr=new int[n+newnum];
		for(int i=0;i<n;i++)
		{
			newarr[i]=arr[i];
		}
		cout<<"Enter the bill of new months "<<endl;
		for(int i=n;i<(n+newnum);i++)
		{
			cin>>newarr[i];
		}
		cout<<" computing average "<<endl;
	   int sum=0;
	    for(int i=0;i<(n+newnum);i++)
	    {
		sum=sum+newarr[i];
	    }
	int average = (sum)/(n+newnum);
	cout<<"total bill of "<< n+newnum << " months " << ":"<<sum<<endl;
	cout<<" average of "<< n+newnum << " months "  << ":"<<average<<endl;
	 delete []arr;
	 arr= newarr;
	}
	else{
	cout<<" computing average "<<endl;
	int sum=0;
	for(int i=0;i<n;i++)
	{
		sum=sum+arr[i];
	}
	int average = (sum)/(n);
	cout<<"total bill of "<< n <<" months "<< ":"<<sum<<endl;
	cout<<"average of "<<n<<" months "<< ":"<<average<<endl;
}
}