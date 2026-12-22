#include<iostream>

using namespace std;

class heap_class{
	
	private:
		
		int heap[100];
		int size;
		
		void heapifyup(int i)
		{
			while(i>1)
			{
				int parent=i/2;
				
				if(heap[i]>heap[parent])
				{
					swap(heap[parent],heap[i]);
					i=parent;
				}
				else
				{
					break;
				}
			}
		}
		
		void heapifydown(int i)
		{
			while(true)
			{
				int left=2*i;
				int right=2*i+1;
				int smallest=i;
				
				if(left<=size && heap[left]>heap[smallest])
				{
					smallest=left;
				}
				
				if(right<=size && heap[right]>heap[smallest])
				{
					smallest=right;
				}
				
				if(smallest!=i)
				{
					swap(heap[i],heap[smallest]);
					i=smallest;
				}
				else
				{
					break;
				}
			}
		}
	
	public:
		
		heap_class()
		{
			size=0;
		}
		
		void insertion(int val)
		{
			if(size>=99)
			{
				cout<<"\n The heap size is full. "<<endl;
				return;
			}
			
			size++;
			heap[size]=val;
			
			heapifyup(size);
		}
		
		int deletion()
		{
			if(size==0)
			{
				cout<<"\n Heap is empty. "<<endl;
				return -1;
			}
			
			int min_val=heap[1];
			heap[1]=heap[size];
			size--;
			
			heapifydown(1);
			
			return min_val;
		}
		
		void print_heap()
		{
			cout<<endl;
			
			for(int i=1; i<=size; i++)
			{
				cout<<heap[i]<<" ";
				cout<<endl;
			}
		}
		
	    void build_heap(int arr[], int n)
		{
			size=n;
			
			for(int i=1; i<=size; i++)
			{
				heap[i]=arr[i];
			}
			
			for(int i=size/2; i>0; i--)
			{
				heapifydown(i);
			}
		} 
		
		void heap_sort(int arr[], int n)
		{
		    build_heap(arr,n);
			
			while(size>0)
			{
				cout<<deletion()<<" ";
			}
			cout<<endl;
		}
	
};

int main()
{

	heap_class h;
	h.insertion(10);
	h.insertion(20);
	h.insertion(30);
	h.insertion(40);
	h.insertion(5);
	h.insertion(50);
	
	cout<<" Heap : ";
	h.print_heap();
	
	h.deletion();
	
	cout<<"\n Heap after deletion : ";
	h.print_heap();
	
	int arr[6]={-1,56,23,45,67,10};
	int size=5;
	
	cout<<"\n Sorted Array is : ";
	h.heap_sort(arr,size);
	
	
	return 0;
}