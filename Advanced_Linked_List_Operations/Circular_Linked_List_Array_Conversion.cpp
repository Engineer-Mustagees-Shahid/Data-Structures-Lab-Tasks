#include<iostream>

using namespace std;

class node{    // For Making node.
	
	public:
		
		int data;
		node *next;
		
		node(int val)
		{
			data=val;
			next=nullptr;
		}
	
};

//For making the Circular List

class Circular_list{
	
	private:
		
		node *head;
		node *tail;
		node *current;
		
	public:
		
		Circular_list()
		{
			head=tail=current=NULL;
		}
		
		// For appending the number in list.
		
		void append(int val)
		{
			node *new_node= new node(val);
			
			if(head==nullptr)
			{
			    head=new_node;
			    tail=new_node;
			    tail->next=head;			
			}
			else
			{
			    tail->next=new_node;
			    tail=new_node;
			    tail->next=head;  
			}
			
		}
		
		// For Insert element at position.
		
		void insert_at_pos(int pos, int val)
		{
			if(head==nullptr)
			{
				append(val);
				return;
			}
			
			if(pos==1)
			{
				prepend(val);
				return;
			}
			
			current=head;
			
			for(int i=1; i<pos-1 && current !=tail ; i++)
			{
				current=current->next;
			}
			
			node *temp;
			temp= current->next;
			node *new_node= new node(val);
			current->next=new_node;
			new_node->next=temp;
			current=new_node;
				
		}
		
		// For prepend the element in the list.
		
		void prepend(int val)
		{
			if(head==nullptr)
			{
				append(val);
				return;
			}
			
			current=head;
			node *new_node= new node(val);
			new_node->next=current;
			head=new_node;
			tail->next=head;
			
		}
		
		// For delete the element at given Positions.
		
		void delete_at_key(int key)
		{
			current=head;
			
			while(current!=tail)
			{
				if(current->next->data==key)
				{
					current->next=current->next->next;
					break;
				}
				current=current->next;
			}
			
			cout<<"\n\n "<<key<<" is deleted from the list. "<<endl;
		}
		
		// For Displaying the Updated list.
		
		void display()
		{
			if(head==nullptr)
			{
				cout<<"\n List is Empty. "<<endl;
				return;
			}
			
			cout<<"\n Updated Circular linked list is &  Address of the head is : "<<head<<" ";
			
			current=head;
		    do{
		    	
			    cout<<"[ "<<current->data<<" | "<<current->next<<" ]"<<"  ";
			    current=current->next;	
			
		    }while(current!=head);
			
		}
		
		// Destructor for deleting the nodes.
		
		~Circular_list()
		{
			if(head==nullptr)
			{
				return;
			}
			
			tail->next=nullptr;
			
			while(head!=nullptr)
			{
				node *temp=head;
				head=head->next;
				delete temp;
			}
			
			tail=nullptr;
		}
};


int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	Circular_list cl;   // Define the object of the Circular linked list.
	
	int size=5;
	int arr[5]={3,1,2,5,8};      // Initializing the array.
	
	// Display the array.
	
	cout<<"\n The initial array is : ";      
	for(int i=0; i<size; i++)
	{
		cout<<*(arr+i)<<" ";
	}
	cout<<endl;
	
	// Copy the elements of the array in the Circular linked list.
	
	for(int i=0; i<size; i++)
	{
		cl.append(*(arr+i));
	}
	cl.display();
	
	cout<<"\n\n The elements are copy from array to Circular Linked List && List is created. "<<endl;
	
    cl.append(9);                                     // 9 is added at last of the list.
	cout<<"\n The number is appended. "<<endl;
	cl.display();
    cl.insert_at_pos(3, 11);                                    // 3 is inserting at the position 3 in the list.
	cout<<"\n\n The number is inserted at position. "<<endl;
	cl.display();
    cl.prepend(4);                                      // Inserting 4 at the start of the list.
    cout<<"\n\n The number is prepended. "<<endl;
    cl.display();
    cl.delete_at_key(1);        //delete the node that has data 1
    cl.display();
    cl.delete_at_key(2);       //delete the node that has data 2
    cl.display();
    cl.delete_at_key(5);       //delete the node that has data 5

    cl.display();
		
	return 0;
}