#include<iostream>

using namespace std;

// Recursive function to calculate sum of all elements in a 2D jagged array

int recursive_ArraySum(int *arr[], int sizes[], int rows)
{
	// Base case condition, if no rows left
	
	if(rows==0)
	{
		return 0;
	}
	
	int sum=0;
	
	// Sum all elements of the first row
	
	for(int i=0; i<sizes[0]; i++)
	{
		sum += arr[0][i];
	}
	
	// Recursive call for remaining rows
	
	return sum + recursive_ArraySum(arr+1, sizes+1, rows-1);
}

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	// Define jagged array rows
	
	int row1[]={1,2,3};
	int row2[]={4,5};
	int row3[]={6,7,8,9};
	
	// Create jagged array
	
	int *arr[] = {row1, row2, row3};
	
	// sizes[] contains number of elements in each row
	
	int sizes[]={3,2,4};
	
	int total_sum = recursive_ArraySum(arr, sizes, 3);
	
	cout<<"\n Sum of all elements in the jagged array : "<<total_sum<<endl;
	
	return 0;
}
