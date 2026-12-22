#include<iostream>

using namespace std;

class Node{
	
	public:
		
		int data;       // To store data value
		Node *next;     // Pointer to next node
	
	// Constructor to initialize node with a value
	
	Node(int val)
	{
		data=val;
		next=NULL;
	}
	
};

class List{
	
	public:
		
		// Function to insert node at the end (using recursion)
		
		void insert_end(Node *&head, int val)
		{
			// If list is empty, create new node
			
			if(head==NULL)
			{
				head= new Node(val);
				return;
			}
			
			// Recursive call to reach end of list
			
			insert_end(head->next,val);
		}
		
		// Function to search for a value (Non-tail recursion)
		
		bool search(Node *head, int key)
		{
			// Base case condition, if list is empty, value not found
			
			if(head==NULL)
			{
				return false;
			}
			
			// Recursive call first (non-tail recursion)
			
			bool found=search(head->next,key);
			
			// Then check current node (work done after recursive call)
			
			if(head->data==key)
			{
				return true;
			}
			
			return found;
		}
		
		// Function to display linked list
		
		void display(Node *&head)
		{
			Node *curr=head;
			
			while(curr!=NULL)
			{
				cout<<curr->data<<" ";
				curr=curr->next;
			}
			cout<<endl;
		}
			
};


int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	List l;           
	Node *head=NULL;   
	
	// Insert nodes into linked list
	
	l.insert_end(head,10);
	l.insert_end(head,20);
	l.insert_end(head,30);
	l.insert_end(head,40);
	
	cout<<"\n Elements in the Linked List : ";
	l.display(head);
	
	int value;
	cout<<"\n Enter value to search : ";
	cin>>value;
	
	// Search for the given value
	
	if(l.search(head,value))
	{
		cout<<"\n Value "<<value<<" found in the list ! "<<endl;
	}
	else
	{
		cout<<"\n Value "<<value<<" not found in the list ! "<<endl;
	}
	
	return 0;
}
