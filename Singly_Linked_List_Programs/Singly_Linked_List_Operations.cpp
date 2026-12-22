#include<iostream>

using namespace std;

// node class for singly linked list

class node{
	
	public:
		
		int info;       // data of node
		
		node *next;     // pointer to next node
};

// singly linked list class

class list{
	
	private:
		
		node *head;     // points to first node
		
		node *tail;     // points to last node
		
		node *temp;     // helper pointer
	
	public:
		
		// constructor
		
		list()
		{
			head = nullptr;
			
			tail = nullptr;
			
			temp = nullptr;
		}
		
		// destructor (free memory of all nodes)
		
		~list()
		{
			while(head != nullptr)
			{
				temp = head;
				
				head = head->next;
				
				delete temp;
			}
		}
		
		// function to append node at the end
		
		void append(int val)
		{
			node *new_node = new node;
			
			new_node->info = val;
			
			new_node->next = nullptr;
			
			if(head == nullptr)   // if list is empty
			{
				head = new_node;
				
				tail = new_node;
				
				return;
			}
			
			tail->next = new_node;
			
			tail = new_node;
		}
		
		// function to prepend node at the front
		
		void prepend(int val)
		{
			node *new_node = new node;
			
			new_node->info = val;
			
			new_node->next = head;
			
			head = new_node;
			
			if(tail == nullptr)   // if list was empty
			{
				tail = new_node;
			}
		}
		
		// function to insert node at a specific position
		
		void insert_at_pos(int val, int pos)
		{
			if(pos <= 1)   // position 1 means add at front
			{
				prepend(val);
				
				return;
			}
			
			node *new_node = new node;
			
			new_node->info = val;
			
			new_node->next = nullptr;
			
			temp = head;
			
			for(int i=1; i<pos-1 && temp->next != nullptr; i++)
			{
				temp = temp->next;
			}
			
			new_node->next = temp->next;
			
			temp->next = new_node;
			
			if(temp == tail)   // if inserted at last
			{
				tail = new_node;
			}
		}
		
		// function to delete node from front
		
		void delete_front()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				
				return;
			}
			
			temp = head;
			
			head = head->next;
			
			delete temp;
			
			if(head == nullptr)   // if list became empty
			{
				tail = nullptr;
			}
		}
		
		// function to delete node from end
		
		void delete_end()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				
				return;
			}
			
			if(head->next == nullptr)   // only one node
			{
				delete head;
				
				head = nullptr;
				
				tail = nullptr;
				
				return;
			}
			
			temp = head;
			
			while(temp->next != tail)
			{
				temp = temp->next;
			}
			
			delete tail;
			
			tail = temp;
			
			tail->next = nullptr;
		}
		
		// function to delete node from a position
		
		void delete_at_pos(int pos)
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				
				return;
			}
			
			if(pos == 1)
			{
				delete_front();
				
				return;
			}
			
			temp = head;
			
			for(int i=1; i<pos-1 && temp->next != nullptr; i++)
			{
				temp = temp->next;
			}
			
			if(temp->next == nullptr)
			{
				cout<<"\n invalid position! "<<endl;
				
				return;
			}
			
			node *del_node = temp->next;
			
			temp->next = del_node->next;
			
			if(del_node == tail)   // if last node removed
			{
				tail = temp;
			}
			
			delete del_node;
		}
		
		// function to search a value
		
		bool search(int val)
		{
			temp = head;
			
			while(temp != nullptr)
			{
				if(temp->info == val)
				{
					return true;
				}
				
				temp = temp->next;
			}
			
			return false;
		}
		
		// function to update value at a given position
		
		void update_at_pos(int pos, int new_value)
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				
				return;
			}
			
			temp = head;
			
			for(int i=1; i<pos && temp != nullptr; i++)
			{
				temp = temp->next;
			}
			
			if(temp == nullptr)
			{
				cout<<"\n invalid position! "<<endl;
				
				return;
			}
			
			// update the node value
			
			temp->info = new_value;
			
			cout<<"\n value updated at position "<<pos<<endl;
		}
		
		// function to reverse the linked list
		
		void reverse()
		{
			node *prev = nullptr;        // pointer to previous node
			
			node *curr = head;           // pointer to current node
			
			node *next_node = nullptr;   // pointer to next node
			
			tail = head;   // after reversing, old head becomes new tail
			
			while(curr != nullptr)
			{
				next_node = curr->next;   // store next node
				
				curr->next = prev;        // change current link
				
				prev = curr;              // move prev forward
				
				curr = next_node;         // move curr forward
			}
			
			head = prev;   // new head is last non null node
			
			cout<<"\n list reversed successfully! "<<endl;
		}
		
		// function to display the list
		
		void display()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				
				return;
			}
			
			temp = head;
			
			cout<<"\n current list: ";
			
			while(temp != nullptr)
			{
				cout<<temp->info<<" ";
				
				temp = temp->next;
			}
			
			cout<<endl;
		}
};


// main function with menu driven system

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	list l;
	
	int choice, val, pos;
	
	do
	{
		cout<<"\n\n --- singly linked list menu ---"<<endl;
		
		cout<<" 1. append (insert at end)"<<endl;
		
		cout<<" 2. prepend (insert at front)"<<endl;
		
		cout<<" 3. insert at position"<<endl;
		
		cout<<" 4. delete from front"<<endl;
		
		cout<<" 5. delete from end"<<endl;
		
		cout<<" 6. delete at position"<<endl;
		
		cout<<" 7. search value"<<endl;
		
		cout<<" 8. update at position"<<endl;
		
		cout<<" 9. reverse list"<<endl;
		
		cout<<" 10. display list"<<endl;
		
		cout<<" 11. exit"<<endl;
		
		cout<<"\n enter choice: ";
		
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				
				cout<<"\n enter value: ";
				cin>>val;
				l.append(val);
				break;
				
			case 2:
				
				cout<<"\n enter value: ";
				cin>>val;
				l.prepend(val);
				break;
				
			case 3:
				
				cout<<"\n enter value: ";
				cin>>val;
				cout<<" enter position: ";
				cin>>pos;
				l.insert_at_pos(val, pos);
				break;
				
			case 4:
				
				l.delete_front();
				break;
				
			case 5:
				
				l.delete_end();
				break;
				
			case 6:
				
				cout<<"\n enter position: ";
				cin>>pos;
				l.delete_at_pos(pos);
				break;
				
			case 7:
				
				cout<<"\n enter value to search: ";
				cin>>val;
				if(l.search(val))
				{
					cout<<"\n value found in list. "<<endl;
				}
				else
				{
					cout<<"\n value not found. "<<endl;
				}
				break;
				
			case 8:
				
				cout<<"\n enter position: ";
				cin>>pos;
				cout<<" enter new value: ";
				cin>>val;
				l.update_at_pos(pos, val);
				break;
				
			case 9:
				
				l.reverse();
				break;
				
			case 10:
				
				l.display();
				break;
				
			case 11:
				
				cout<<"\n exiting program... "<<endl;
				break;
				
			default:
				
				cout<<"\n invalid choice! "<<endl;
		}
		
	}while(choice!=11);
	
	return 0;
}
