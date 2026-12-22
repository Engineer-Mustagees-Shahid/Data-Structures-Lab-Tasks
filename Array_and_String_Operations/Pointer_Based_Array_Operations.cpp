#include<iostream>

using namespace std;

// Function to find Second Largest number in array.

int find_second_largest_no(int *arr, int n)
{
	int *p=arr;
	int largest=*p;
	int second_largest= INT_MIN;
	
	for(int i=1; i<n; i++)
	{
		if(*(p+i)>largest)
		{
			second_largest=largest;
			largest=*(p+i);
		}
		else if(*(p+i)>second_largest && *(p+i)!= largest)
		{
			second_largest=*(p+i);
		}
	}
	
	return second_largest;
	
}

// Function to count even and odd

void count_even_odd(int *arr, int size, int *even_count, int *odd_count)
{
	*even_count=0;
	*odd_count=0;
	
	for(int i=0; i<size; i++)
	{
		if(*(arr+i) % 2 == 0)
		{
			(*even_count)++;
		}
		else
		{
			(*odd_count)++;
		}
	}
}

// Boolfunction to check either is it prime or not.

bool is_prime(int num)
{
	
	if(num<=1)
	{
		return false;
	}
	
	for(int i=2; i*i<=num; i++)
	{
		if(num % i == 0)
		{
			return false;
		}
	}
	
	return true;
}

// Function to rotate the array.

void rotate_array(int *arr, int size, int k)
{
	k=k % size;                  // For k>n.
	int *temp = new int[k];    
	
	for(int i=0; i<k; i++)    // For Copy the elements into temp.
	{
		*(temp+i)=*(arr+i);
	}
	
	for(int i=0; i<size-k; i++)
	{
		*(arr+i)=*(arr+i+k);        // For shifting the elements.
	}
	
	for(int i=0; i<k; i++)
	{
		*(arr+size-k+i) = *(temp+i);  // For copy back of elements.
	}
	
	delete[] temp;
}

// Function for sum of primes

int sum_of_primes(int *arr, int size)
{
	int sum=0;
	
	for(int i=0; i<size; i++)
	{
		if(is_prime(*(arr+i)))
		{
			sum= sum + *(arr+i);
		}
	}
	
	return sum;
}

// Function to display the array.

void display_array(int *arr, int size)
{
	for(int i=0; i<size; i++)
	{
		cout<<*(arr+i)<<" ";
	}
}

// Main Body.

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	int size,k;
	
	cout<<"\n Enter the size of the array : ";
	cin>>size;
	
	int *arr = new int[size];
	
	cout<<"\n Enter "<<size<<" elements : ";
	
	for(int i=0; i<size; i++)
	{
		cin>>*(arr+i);
	}
	
	int second_largest=find_second_largest_no(arr,size);
	
	cout<<"\n Second Largest Element is : "<<second_largest<<endl;
	
	int even_count,odd_count;
	
	count_even_odd(arr,size,&even_count,&odd_count);
	
	cout<<"\n Total Even number are  : "<<even_count<<" , Total number of odd are : "<<odd_count<<endl;
	
	cout<<"\n Enter the K for rotation : ";
	cin>>k;
	
	rotate_array(arr,size,k);
	
	cout<<"\n Array After rotating :  ";
	display_array(arr,size);
	
	int sum_prime=sum_of_primes(arr,size);
	
	cout<<"\n\n Sum of the prime numbers are : "<<sum_prime<<endl;
	
	delete[] arr;
	
	return 0;	
}
