#include<iostream>

using namespace std;

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	int rows,cols;
	
	cout<<"\n Enter the number of the rows : ";
	cin>>rows;
	
	cout<<"\n Enter the number of the cols : ";
	cin>>cols;
	
	// Dynamically allocated the 2D Array.
	
	int **arr= new int*[rows];
	for(int i=0; i<rows; i++)
	{
		*(arr+i)= new int[cols];
	}
	
	cout<<"\n Enter the elements of the array : "<<endl;
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			cin>>*(*(arr+i)+j);
		}
	}
	
	// Set the logic for arranging the new rows and coloumns.
	
	int top_left=*(*(arr+0)+0);
	int top_right=*(*(arr+0)+(cols-1));
	int bottom_left=*(*(arr+(rows-1))+0);
	
	// Store the new size of the rows and coloumns after adding new rows and coloumns.
	
	int new_rows=rows+top_left+bottom_left;
	int new_cols=cols+top_right;
	
	// Declare new array and initalize it to zero.
	
	int **new_arr= new int*[new_rows];
	for(int i=0; i<new_rows; i++)
	{
		*(new_arr+i)= new int[new_cols];
	}
	
	for(int i=0; i<new_rows; i++)
	{
		for(int j=0;j<new_cols; j++)
		{
			*(*(new_arr+i)+j)=0;
		}
	}
	
	// Copy the elements to the new array.
	
	for(int i=0; i<rows; i++)
	{
		for(int j=0; j<cols; j++)
		{
			*(*(new_arr+(i+top_left))+j)=*(*(arr+i)+j);
		}
	}
	
	// Display the new 2D array.
	
	cout<<"\n The new Matrix is : "<<endl;
	
	for(int i=0; i<new_rows; i++)
	{
		for(int j=0; j<new_cols; j++)
		{
			cout<<*(*(new_arr+i)+j)<<" ";
		}
		cout<<endl;
	}
	
	// Free the memory.
	
	for(int i=0; i<rows; i++)
	{
		delete[] *(arr+i);
	}
	
	delete[] arr;
	
	for(int i=0; i<new_rows; i++)
	{
		delete[] *(new_arr+i);
	}
	
	delete[] new_arr;	
	
	
	return 0;
}