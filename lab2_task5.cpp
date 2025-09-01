#include<iostream>
using namespace std;
int main()
{
	int rows1,cols1,rows2,cols2;
	cout<<"Enter no of rows"<<endl;
	cin>>rows1;
	cout<<"Enter no of columns "<<endl;
	cin>>cols1;
	int**arr1=  new int*[rows1];
	cout<<"Enter no of rows"<<endl;
	cin>>rows2;
	cout<<"Enter no of columns "<<endl;
	cin>>cols2;
	int**arr2= new int*[rows2];
	for(int i=0;i<rows1;i++)
	{
		arr1[i]=new int[cols1];
	}
	cout<<" Enter values for matrix 1 "<<endl;
	for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			cin>>arr1[i][j];
		}
		cout<<endl;
	}
	cout<<"-------Matrix 1-------"<<endl;
	for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			cout<<arr1[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	
	for(int i=0;i<rows2;i++)
	{
		arr2[i]=new int[cols2];
	}
	cout<<"Enter values for matrix 2  "<<endl;
	for(int i=0;i<rows2;i++)
	{
		for(int j=0;j<cols2;j++)
		{
			cin>>arr2[i][j];
		}
		cout<<endl;
	}
	cout<<"-------Matrix 2------"<<endl;
	for(int i=0;i<rows2;i++)
	{
		for(int j=0;j<cols2;j++)
		{
			cout<<arr2[i][j]<<" ";
		}
		cout<<endl;
	}
	
	
	int**arr3= new int*[rows1];
	for(int i=0;i<rows1;i++)
	{
		arr3[i]=new int[cols1];
	}
	for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			arr3[i][j]=arr1[i][j] + arr2[i][j];		
		}
	}
	cout<<endl<<"------Matrix 3 after additionn of Matrix 1 and Matrixc 2--------- "<<endl;
	for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			cout<<arr3[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<"-------matrix 3 after multiplication off matrix 1 and matrix 2 ------"<<endl;
	
		for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			arr3[i][j]=arr1[i][j] * arr2[i][j];		
		}
	}
	for(int i=0;i<rows1;i++)
	{
		for(int j=0;j<cols1;j++)
		{
			cout<<arr3[i][j]<<" ";
		}
		cout<<endl;
	}
	for(int i=0;i<rows1;i++)
	{
		delete [] arr1[i];
	}
	delete[]arr1;
	for(int i=0;i<rows2;i++)
	{
		delete [] arr2[i];
	}
	delete[]arr2;
	for(int i=0;i<rows1;i++)
	{
		delete [] arr3[i];
	}
	delete[]arr3;
	
	
}