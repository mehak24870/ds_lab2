#include<iostream>
using namespace std;
int main()
{
	int num;
	cout<<" Enter number of students "<<endl;
	cin>>num;
	int**jagged=new int*[num];
	int*courses=new int[num];
	cout<<" Enter the num of courses of each student "<<endl;
	for(int i=0;i<num;i++)
	{
		cin>>courses[i];
	}
	for(int i=0;i<num;i++)
	{
		jagged[i]=new int[courses[i]];
	}
	cout<<" Enter the marks for each course of each student "<<endl;
	for(int i=0;i<num;i++)
	{ 
	    cout<<"Enter the marks of student "<<i+1<<" "<<endl;
		for(int j=0;j<courses[i];j++)
		{
			cin>>jagged[i][j];
		}
		cout<<endl;
	}
	int sum=0,average;
	for(int i=0;i<num;i++)
	{ 
	    
		for(int j=0;j<courses[i];j++)
		{
			 sum= sum+ jagged[i][j];
		}
		average= (sum)/(courses[i]);
		cout<<"Average marks of student "<<i+1<<"  "<<average<<endl;
		sum=0;
		cout<<endl;
	}
	
}