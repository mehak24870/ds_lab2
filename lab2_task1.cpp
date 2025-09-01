#include<iostream>
using namespace std;
int main(){
	int size;
	cout<<"Enter size "<<endl;
	cin>>size;
	int*arr=new int[size];
	for(int i=0;i<size;i++)
	{
		arr[i]=0;
	}
	cout<<"initial array"<<endl;
	for(int i=0;i<size;i++)
	{
		cout<<arr[i]<<" ";
	}
	cout<<endl<<"update the values of an array"<<endl;
	for(int i=0;i<size;i++)
	{
		cin>>arr[i];
	}
	cout<<"modified array "<<endl;
	for(int i=0;i<size;i++)
	{
		cout<<arr[i]<<" ";
	}
	delete []arr;
}