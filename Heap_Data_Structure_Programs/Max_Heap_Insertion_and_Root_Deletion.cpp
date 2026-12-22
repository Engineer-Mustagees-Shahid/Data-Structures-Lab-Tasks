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
		
		
		// insert
		
		void insert(int priority)
		{
			size++;
			
			heap[size]=priority;
			
			heapify_up(size);
		}
		
		
		// remove root
		
		void remove_root()
		{
			if(size==0)
			{
				cout<<"\n Heap is empty!\n";
				return;
			}
			
			cout<<"\n Removing Root (Highest Priority): "<<heap[1]<<endl;
			
			heap[1]=heap[size];
			
			size--;
			
			heapify_down(1);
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
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	heap_class h;
	
	
	// existing priority data
	
	h.insert(30);
	h.insert(10);
	h.insert(50);
	h.insert(20);
	h.insert(40);
	
	
	cout<<"\n Initial Max Heap : ";
	h.display();
	
	
	// remove highest priority
	
	h.remove_root();
	
	
	cout<<"\n After Removing Root : ";
	h.display();
	
	
	return 0;
}
