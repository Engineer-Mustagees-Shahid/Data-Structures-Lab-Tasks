#include<iostream>

using namespace std;


// heap class

class heap_class{
	
	private:
		
		int heap[100];
		
		int size;
		
		
		// heapify up
		
		void heapify_up(int i)
		{
			while(i>1)
			{
				int parent =i/2;
				
				if(heap[i]<heap[parent])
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
		
		
		// heapify down
		
		void heapify_down(int i)
		{
			while(true)
			{
				int left=2*i;
				
				int right =(2*i)+1;
				
				int smallest =i;
				
				
				if(left<=size && heap[left]<heap[smallest])
				{
					smallest =left;
				}
				
				if(right<=size && heap[right]<heap[smallest])
				{
					smallest =right;
				}
				
				
				if(smallest!=i)
				{
					swap(heap[i],heap[smallest]);
					
					i = smallest;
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
			size = 0;
		}
		
		
		// insert
		
		void insert(int priority)
		{
			size++;
			
			heap[size] = priority;
			
			heapify_up(size);
		}
		
		
		// display
		
		void display()
		{
			cout<<"\n Updated Min Heap : ";
			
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
	
	
	// existing priority packages
	
	h.insert(3);
	h.insert(5);
	h.insert(1);
	h.insert(4);
	
	
	// new package with priority 2
	
	h.insert(2);
	
	
	h.display();
	
	
	return 0;
}
