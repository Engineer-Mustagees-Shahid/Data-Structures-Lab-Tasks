#include<iostream>

using namespace std;

// Pointer Function to find intersection.

int *find_common(int *arr1, int s1, int *arr2, int s2, int *s3)
{
	*s3=0;      // Intersection array size initially set to zero.
	
	int max_size=(s1<s2 ? s1:s2);     // logic if-else condition to find maximum size of the new array to store intersect elements.
	
	int *temp = new int[max_size];    // allocate the memory to third array.
	
	for(int i=0; i<s1; i++)          // to go to the first array.
	{    
		for(int j=0; j<s2; j++)     // to enter in second array.
		{
			if(*(arr1+i) == *(arr2+j)) // comaprison of the first array element to the elements of second array.
			{
				bool already_added=false;  // this bool for the elemment who already exist in the intersection array.
				
				for(int k=0; k<*s3; k++)  // loop to check the comparision of the new array with the intersect element of both old arrays.
				{
					if(*(temp+k)==*(arr2+j))	
					{
					    already_added=true;
					    break;						// to exit from the new array and move to next element of the second old array.
					}
				}
				
				if(!already_added)        // if element is not already in the new array then add according to index.
				{
					*(temp+*s3)=*(arr2+j);
					(*s3)++;
				}
				
				break;    
			}
		}
	}
	
	if(*(s3)==0)   // if there is no intersection element then delete the new one.
	{
		delete[] temp;
		return NULL;
	}
	
	return temp;
}



int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	int size_1,size_2;
	
	cout<<"\n Enter the size of the first Array : ";
	cin>>size_1;
	
	int *arr_1= new int[size_1];  //allocate the array1
	
	cout<<"\n Enter the elements of the first array : ";
	
	for(int i=0; i<size_1; i++)
	{
		cin>>*(arr_1+i);
	}
	
	cout<<"\n Enter the size of the second Array : ";
	cin>>size_2;
	
	int *arr_2= new int[size_2];   // allocate the array2
	
	cout<<"\n Enter the elements of the second array : ";
	
	for(int i=0;i<size_2; i++)
	{
		cin>>*(arr_2+i);
	}
	
	int intersection_size;   // to stored new array size.
	
	int *intersection= find_common(arr_1,size_1,arr_2,size_2,&intersection_size); // function calling
	
	if(intersection==NULL)
	{
		cout<<"\n The Intersection element is not occured. "<<endl;
	}
	else
	{
		cout<<"\n The intersection elements are : ";
		
		for(int i=0; i<intersection_size; i++)
		{
			cout<<*(intersection+i)<<" ";
		}
		
		    cout<<endl;
	        delete[] intersection;
	}
	
	// delete the old arrays.
	
	delete[] arr_1;
	delete[] arr_2;
	
	
	return 0;
}