#include<iostream>

using namespace std;

// Node class for Doubly Linked List

class Node
{
	public:
		char data;   // stores a character
		Node *prev;  // pointer to previous node
		Node *next;  // pointer to next node
		
		// Constructor
		
		Node(char val)
		{
			data=val;
			prev=NULL;
			next=NULL;
		}
};

// Doubly Linked List class

class Doubly_list
{
	private:
		Node *head;   // pointer to first node
		Node *tail;   // pointer to last node
		
	public:
		// Constructor
		
		Doubly_list()
		{
			head=NULL;
			tail=NULL;
		}
		
		// Function to insert new node at the end
		
		void insert_at_end(char val)
		{
			Node *temp=new Node(val);  // create new node
			
			if(head==NULL)   // if list is empty
			{
				head=tail=temp;   // both head and tail point to first node
			}
			else   // otherwise attach at the end
			{
				tail->next=temp;   // link current tail to new node
				temp->prev=tail;   // new node points back to old tail
				tail=temp;         // move tail to new node
			}
		}
		
		// Function to display the doubly linked list
		
		void display()
		{
			Node *temp=head;
			
			while(temp!=NULL)
			{
				cout<<temp->data;
				if(temp->next!=NULL)   // avoid arrow after last element
				{
					cout<<" ";
				}
				temp=temp->next;
			}
			cout<<"NULL"<<endl;
		}
		
		// Function to check if linked list is a palindrome
		
		bool is_Palindrome()
		{
			// Empty list is considered palindrome
			if(head==NULL) 
				return true;
			
			Node *left=head;   // pointer from beginning
			Node *right=tail;  // pointer from end
			
			// Move inward until pointers meet or cross
			
			while(left!=NULL && right!=NULL && left!=right && right->next!=left)
			{
				// If mismatch found Not palindrome
				if(left->data!=right->data)
				{
					return false;
				}
				
				// Move both pointers
				
				left=left->next;
				right=right->prev;
			}
			
			// If loop completes without mismatch Palindrome
			return true;
		}
};

// Main Body

int main()
{
	// Example 1: Numbers
	
    cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
    cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
    
	Doubly_list list1;
	list1.insert_at_end('1');
	list1.insert_at_end('0');
	list1.insert_at_end('2');
	list1.insert_at_end('0');
	list1.insert_at_end('1');
	
	cout<<"Input: ";
	list1.display();
	
	if(list1.is_Palindrome())
		cout<<"Linked List is a Palindrome"<<endl;
	else
		cout<<"Linked List is Not a Palindrome"<<endl;
	
	cout<<endl;
	
	// Example 2: Word BORROWORROB
	
	Doubly_list list2;
	string word="BORROWORROB";   // Palindrome string
	
	for(char c:word)
	{
		list2.insert_at_end(c);
	}
	
	cout<<"Input: ";
	list2.display();
	
	if(list2.is_Palindrome())
	{
		cout<<"Linked List is a Palindrome"<<endl;
	}
	else
	{
		cout<<"Linked List is Not a Palindrome"<<endl;
	}
	
	return 0;
}
