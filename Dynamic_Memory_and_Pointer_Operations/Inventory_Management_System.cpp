#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	srand(time(0));  
	
	int size;
	
	cout<<"\n Enter the number of products in the inventory : ";
	cin>>size;
	
	// Allocated the memory to the array.
	
	int *inventory = new int[size];
	
	cout<<"\n Inventory stock are : ";
	for(int i=0; i<size; i++)
	{
		*(inventory+i)= rand() %100+1;   // toring randomly numbers.
		cout<<*(inventory+i)<<" ";
	}
	
	cout<<endl;
	
	// Calculating the sums of the inventory.
	
	int sum=0;
	
	for(int i=0; i<size; i++)
	{
		sum+=*(inventory+i);
	}
	
	// Calculate the average.
	
	double avg= (double)sum/size;
	
	cout<<"\n Average stock level is : "<<avg<<endl;
	
	// Calculate the cricitical products.
	
	int critical_count=0;
	
	for(int i=0; i<size; i++)
	{
		if(*(inventory+i)<avg)
		{
			critical_count++;
		}
	}
	
	cout<<"\n Total number of critical products are : "<<critical_count<<endl;
	
	// Find the best selling product.
	
	int max_index=0;
	
	for(int i=0; i<size; i++)
	{
		if(*(inventory+i) > *(inventory+max_index))
		{
			max_index=i;
		}
	}
	
	cout<<"\n Top selling product index "<<max_index<<" with the stock of : "<<*(inventory+max_index)<<endl;
	
	// Find the second best selling product.
	
	int first=-1, second=-1;
	
	for(int i=0; i<size; i++)
	{
		if(first==-1 || *(inventory+i) > *(inventory+first))
		{
			second=first;
			first=i;
		}
		
		else if(  second==-1 || *(inventory+i) > *(inventory+second))
		{
			second=i;
		}
	}
	
	if(second!=-1)
	{
		cout<<"\n the best seconnd selling product is : "<<*(inventory+second)<<endl;
	}
	
	else
	{
		cout<<"\n There is no second best selling product in the stock."<<endl;
	}
	
	// Sorting the Products.
	
	for(int i=0; i<size-1; i++)
	{
		for(int j=i+1; j<size; j++)
		{
			if(*(inventory+j) > *(inventory+i))
			{
				int temp=*(inventory+i);
				*(inventory+i)=*(inventory+j);
				*(inventory+j)=temp;	
			}
		}
	}
	
	// Display the Array.
	
	cout<<"\n The product after sorting are : ";
	for(int i=0; i<size; i++)
	{
		cout<<*(inventory+i)<<" ";
	}
	
	// Free the memory.
	
	delete[] inventory;
	
	
	return 0;
}