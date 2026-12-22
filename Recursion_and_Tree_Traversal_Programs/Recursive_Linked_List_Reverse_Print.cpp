#include<iostream>

using namespace std;

class Node{
	
	public:
		
		int data;
		Node *next;
	
	// Constructor to initialize node with a value
	
	Node(int val)
	{
		data=val;
		next=NULL;
	}
	
};

class List{
	
	public:
		
		// Function to insert node at the end of the linked list (using recursion)
		
		void insert_end(Node *&head, int val)
		{
			// If list is empty, create new node
			
			if(head==NULL)
			{
				head= new Node(val);
				return;
			}
			
			// Recursive call to reach the end of the list
			
			insert_end(head->next,val);
		}
		
		// Function to print linked list in reverse order using recursion
		
		void reverse_print(Node *head)
		{
			// Base case condition, if list is empty, stop
			
			if(head==NULL)
			{
				return;
			}
			
			// Recursive call to move to next node
			
			reverse_print(head->next);
			
			// Print data while stack unwinds (reverse order)
			
			cout<<head->data<<" ";
		}
		
		// Function to display linked list in normal order
		
		void display(Node *&head)
		{
			Node *curr=head;
			
			// Traverse the list and print data
			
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
	
	List l;            // Object of List class
	Node *head=NULL;   // Initialize head pointer as NULL
	
	// Insert nodes into linked list
	
	l.insert_end(head,10);
	l.insert_end(head,20);
	l.insert_end(head,30);
	
	cout<<"\n After Inserting the nodes in the list : ";
	l.display(head);
	
	cout<<"\n After Reversing the list through Recursion : ";
	l.reverse_print(head);
	
	cout<<endl;
	
	return 0;
}
