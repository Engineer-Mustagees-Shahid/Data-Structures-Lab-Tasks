#include<iostream>

using namespace std;


// heap class

class heap_class{
	
	private:
		
		int heap[100];
		
		int size;
		
		
		// heapify up (MAX HEAP)
		
		void heapify_up(int i)
		{
			while(i>1)
			{
				int parent=i/2;
				
				if(heap[i]>heap[parent])
				{
					swap(heap[i],heap[parent]);
					
					i=parent;
				}
				else
				{
					break;
				}
			}
		}
		
		
		// heapify down (MAX HEAP)
		
		void heapify_down(int i)
		{
			while(true)
			{
				int left=2*i;
				int right=(2*i)+1;
				
				int largest=i;
				
				
				if(left<=size && heap[left]>heap[largest])
				{
					largest=left;
				}
				
				if(right<=size && heap[right]>heap[largest])
				{
					largest=right;
				}
				
				
				if(largest!=i)
				{
					swap(heap[i],heap[largest]);
					
					i=largest;
				}
				else
				{
					break;
				}
			}
		}
		
		
	public:
		
		
		// constructor
		
		heap_class()
		{
			size=0;
		}
		
		
		// insert value into MAX HEAP
		
		void insert(int x)
		{
			size++;
			
			heap[size]=x;
			
			heapify_up(size);
		}
		
		
		// delete a specific value from MAX HEAP
		
		void delete_value(int x)
		{
			int i;
			
			for(i=1; i<=size; i++)
			{
				if(heap[i]==x)
				{
					break;
				}
			}
			
			if(i>size)
			{
				cout<<"\n Value not found ! "<<endl;
				return;
			}
			
			heap[i]=heap[size];
			
			size--;
			
			heapify_down(i);
		}
		
		
		// heapsort (descending)
		
		void heap_sort()
		{
			int temp=size;
			
			for(int i=size; i>1; i--)
			{
				swap(heap[1],heap[i]);
				
				size--;
				
				heapify_down(1);
			}
			
			size=temp;
		}
		
		
		// display
		
		void display()
		{
			for(int i=1; i<=size; i++)
			{
				cout<<heap[i]<<" ";
			}
			
			cout<<endl;
		}
		
};



// main function

int main()
{
	cout<<"\n\n\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	int arr[10]={25,30,35,11,15,19,18,55,78,36};
	
	heap_class h;
	
	
	// insert array into max heap
	
	for(int i=0; i<10; i++)
	{
		h.insert(arr[i]);
	}
	
	
	cout<<"\n Max Heap : ";
	h.display();
	
	
	// delete value 55
	
	h.delete_value(55);
	
	cout<<"\n After Deleting 55 : ";
	h.display();
	
	
	// heap sort
	
	h.heap_sort();
	
	cout<<"\n Sorted Heap : ";
	h.display();
	
	
	return 0;
}
