#include<iostream>

using namespace std;

// Function to remove the dupliactes and return new size w.r.t unique elements.

int remove_all_duplicates(int size, int arr[], int unique_arr[] )
{
	int new_size=0;
	
	for(int i=0; i<size; i++)
	{
		bool found=false;
		
		for(int j=0; j<new_size; j++)
		{
			if(arr[i]==unique_arr[j])
			{
				found=true;
				break;
			}
		}
		
		if(!found)
		{
			unique_arr[new_size]=arr[i];
			new_size++;
		}
	}
	
	return new_size;
}

// Function to check the frequency of the original array and stores it in frquency array.

void count_frequency(int original_arr_size, int org_array[], int unique_arr[], int unique_size, int freq_arr[])
{
	for(int i=0; i<unique_size; i++)
	{
		freq_arr[i]=0;
		
		for(int j=0; j<original_arr_size; j++)
		{
			if(unique_arr[i]==org_array[j])
			{
				freq_arr[i]++;
			}	
		}
	}
		
}

// Function to sorted the unique array in such way of descending order of their frequency.

void sorted_unique_arr(int uni_arr[], int uniq_size, int frq_arr[])
{
	for(int i=0; i<uniq_size-1; i++)
	{
		for(int j=i+1; j<uniq_size; j++)
		{
			if( frq_arr[i]<frq_arr[j] && ( uni_arr[i]>uni_arr[j] || frq_arr[i]==frq_arr[j]) )
			{
				int temp_frq=frq_arr[i];
				frq_arr[i]=frq_arr[j];
				frq_arr[j]=temp_frq;
				
				int temp_val=uni_arr[i];
				uni_arr[i]=uni_arr[j];
				uni_arr[j]=temp_val;
				
			}
		}
		
	}
	
}

// Function to display the Unique array and it's entries frequencies.

void display(int uni_arr[], int uniq_size, int frq_arr[])
{
	cout<<"\n Unique Array After rearranged the array : [ ";
	
	for(int i=0; i<uniq_size; i++)
	{
		cout<<uni_arr[i];
		if(i!=(uniq_size-1))
		{
			cout<<" , ";
		}
	}
	
	cout<<" ] \n";
	cout<<"\n Frequencies are :\n"<<endl;
	
	for(int i=0; i<uniq_size; i++) 
	{
		cout<<" "<<uni_arr[i]<<" -> "<<frq_arr[i]<<endl;
	}
	
}

// Main Body.

int main()
{
	
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	int size;
	
	cout<<" Enter the Size of the array : ";
	cin>>size;
	
	int arr[size];
	
	cout<<"\n Enter the entities of the Array : ";
	
	for(int i=0; i<size; i++)
	{
		cin>>arr[i];
	}
	
	int unique_array[100];  //  Deafult size of the array only size will be changed after the remove duplicate entities.
	int frequency_array[100]; // Deafult size of the array in which frequency of original array is stored size will be changed in function.
	
	int unique_size_of_array=remove_all_duplicates(size,arr,unique_array); // To store and find size after removing duplicates.
	
	count_frequency(size, arr, unique_array, unique_size_of_array, frequency_array ); 	 
	
	sorted_unique_arr(unique_array, unique_size_of_array, frequency_array );
	
	display(unique_array, unique_size_of_array, frequency_array);
	
	return 0;
}