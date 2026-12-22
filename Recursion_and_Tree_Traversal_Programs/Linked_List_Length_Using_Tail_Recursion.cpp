#include<iostream>

using namespace std;

class Node{
	
	public:
		
		int data;
		Node *next;
		
		// Constructor to initialize node with data
		
		Node(int val)
		{
			data=val;
			next=NULL;
		}
};

class Linked_List{
	
	private:
		
		Node *head;
		
	public:
		
		// Constructor to initialize head as NULL
		
		Linked_List()
		{
			head=NULL;
		}
		
		// Function to insert a new node at the end of the list
		
		void Insert(int val)
		{
			Node *new_Node = new Node(val);
			
			if(head==NULL)
			{
				head=new_Node;
				return;
			}
			
			Node *temp=head;
			
			// Traverse to the end of the list
			
			while(temp->next!=NULL)
			{
				temp=temp->next;
			}
			
			// Link new node at the end
			
			temp->next=new_Node;
		}
		
		// Tail Recursive Function to find length of list
		
		int Find_Length(Node *node, int count=0)
		{
			// Base case condition, if node is NULL, return total count
			
			if(node==NULL)
			{
				return count;
			}
            
            // Recursive call with next node and incremented count
            
			return Find_Length(node->next,count+1);
		}
		
		// Function to display total length of list
		
		void Display_Length()
		{
			int length=Find_Length(head);
			cout<<"\n Length of Linked List : "<<length<<endl;
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	Linked_List list;
	
	// Inserting elements into linked list
	
	list.Insert(10);
	list.Insert(20);
	list.Insert(30);
	list.Insert(40);
	
	list.Display_Length();
	
	return 0;
}
