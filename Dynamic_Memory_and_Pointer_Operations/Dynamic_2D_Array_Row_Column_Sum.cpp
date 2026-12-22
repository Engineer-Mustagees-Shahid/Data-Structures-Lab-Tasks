#include<iostream>

using namespace std;

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	int rows, cols;
	
	cout<<"\n Enter the number of the rows : ";
	cin>>rows;
	
	cout<<"\n Enter the number of the coloumns: ";
	cin>>cols;
	
	// Allocate the memory of 2D Array.
	
	int **arr= new int*[rows];
	
	for(int i=0; i<rows; i++)
	{
		 *(arr+i)=new int[cols];
	}
	
	cout<<"\n Enter the Elements of the array : "<<endl;
	
	// Taking Entities of the 2D Array.
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			cin>>*(*(arr+i)+j);
		}
	}
	
	
	int sum_of_all_rows=0;
	int sum_of_all_cols=0;
	
	// For sum of all the rows.
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			sum_of_all_rows+= *(*(arr+i)+j);
		}
	}
	
	// For Sum of all the coloumns.
	
	for(int j=0; j<cols; j++)
	{
		for(int i=0; i<rows; i++)
		{
			sum_of_all_cols+= *(*(arr+i)+j);
		}
	}
	
	// Print the sum of all the rows and the columns.
	
	cout<<"\n The Sum of all the rows : "<<sum_of_all_rows<<endl;
	cout<<"\n The Sum of all the coloumns : "<<sum_of_all_cols<<endl;
	
	// Free Allocated Memory.
	
	for(int i=0; i<rows; i++)
	{
		delete[] *(arr+i);
	}
	
	delete[] arr;
	

	return 0;
}