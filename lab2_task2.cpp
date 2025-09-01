#include<iostream>
using namespace std;
int main()
{
	int benches,seats;
	cout<<"Enter num of benches "<<endl;
	cin>>benches;
	cout<<"Enter num of seats "<<endl;
	cin>>seats;
	int**ptr= new int*[benches];
	for(int i=0;i<benches;i++)
	{
		ptr[i]=new int[seats];
	}
	for(int i=0;i<benches;i++)
	{
		for(int j=0;j<seats;j++)
		{
			ptr[i][j]=0;
		}
	}
	cout<<"------Matrix Initially------"<<endl;
	for(int i=0;i<benches;i++)
	{
		for(int j=0;j<seats;j++)
		{
			cout<<ptr[i][j]<<" ";
		}
		cout<<endl;
	}
	
	cout<<"----Input Values-----"<<endl;
	for(int i=0;i<benches;i++)
	{
		for(int j=0;j<seats;j++)
		{
			cin>>ptr[i][j];
		}
	}
	cout<<"----Benches and Seats in Matrix form------"<<endl;
	for(int i=0;i<benches;i++)
	{
		for(int j=0;j<seats;j++)
		{
			cout<<ptr[i][j]<<" ";
		}
		cout<<endl;
	}
}