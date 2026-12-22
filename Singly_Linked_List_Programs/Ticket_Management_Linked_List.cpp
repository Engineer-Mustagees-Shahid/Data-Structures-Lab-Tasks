#include<iostream>

using namespace std;

// node class for ticket (linked list)

class node{
	
	public:
		
		int ticket_no;     // ticket number
		
		node *next;        // pointer to next passenger
};

// ticket management system using linked list

class ticket_system{
	
	private:
		
		node *head;        // first passenger
		
		node *tail;        // last passenger
		
		node *temp;        // helper pointer
	
	public:
		
		// constructor
		
		ticket_system()
		{
			head = nullptr;
			
			tail = nullptr;
			
			temp = nullptr;
		}
		
		// destructor (free memory)
		
		~ticket_system()
		{
			while(head != nullptr)
			{
				temp = head;
				
				head = head->next;
				
				delete temp;
			}
		}
		
		// 1. normal join (add at end)
		
		void join_normal(int ticket)
		{
			node *new_node = new node;
			
			new_node->ticket_no = ticket;
			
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
		
		// 2. VIP join (add at front)
		
		void join_vip(int ticket)
		{
			node *new_node = new node;
			
			new_node->ticket_no = ticket;
			
			new_node->next = head;
			
			head = new_node;
			
			if(tail == nullptr)   // if list was empty
			{
				tail = new_node;
			}
		}
		
		// 3. take specific seat (insert at position)
		
		void join_at_pos(int ticket, int pos)
		{
			if(pos <= 1)   // position 1 means front
			{
				join_vip(ticket);
				
				return;
			}
			
			node *new_node = new node;
			
			new_node->ticket_no = ticket;
			
			new_node->next = nullptr;
			
			temp = head;
			
			for(int i=1; i<pos-1 && temp->next != nullptr; i++)
			{
				temp = temp->next;
			}
			
			new_node->next = temp->next;
			
			temp->next = new_node;
			
			if(temp == tail)   // inserted at end
			{
				tail = new_node;
			}
		}
		
		// 4a. cancel from front
		
		void cancel_front()
		{
			if(head == nullptr)
			{
				cout<<"\n No passengers in line! "<<endl;
				
				return;
			}
			
			temp = head;
			
			head = head->next;
			
			cout<<"\n Ticket "<<temp->ticket_no<<" cancelled (front passenger). "<<endl;
			
			delete temp;
			
			if(head == nullptr)
			{
				tail = nullptr;
			}
		}
		
		// 4b. cancel from end
		
		void cancel_end()
		{
			if(head == nullptr)
			{
				cout<<"\n No passengers in line! "<<endl;
				
				return;
			}
			
			if(head->next == nullptr)
			{
				cout<<"\n Ticket "<<head->ticket_no<<" cancelled (last passenger). "<<endl;
				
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
			
			cout<<"\n Ticket "<<tail->ticket_no<<" cancelled (end passenger). "<<endl;
			
			delete tail;
			
			tail = temp;
			
			tail->next = nullptr;
		}
		
		// 4c. cancel at specific position
		
		void cancel_at_pos(int pos)
		{
			if(head == nullptr)
			{
				cout<<"\n No passengers in line! "<<endl;
				
				return;
			}
			
			if(pos == 1)
			{
				cancel_front();
				
				return;
			}
			
			temp = head;
			
			for(int i=1; i<pos-1 && temp->next != nullptr; i++)
			{
				temp = temp->next;
			}
			
			if(temp->next == nullptr)
			{
				cout<<"\n Invalid position! "<<endl;
				
				return;
			}
			
			node *del_node = temp->next;
			
			cout<<"\n Ticket "<<del_node->ticket_no<<" cancelled (position "<<pos<<"). "<<endl;
			
			temp->next = del_node->next;
			
			if(del_node == tail)
			{
				tail = temp;
			}
			
			delete del_node;
		}
		
		// 5. search a ticket
		
		void search_ticket(int ticket)
		{
			temp = head;
			
			while(temp != nullptr)
			{
				if(temp->ticket_no == ticket)
				{
					cout<<"\n Ticket "<<ticket<<" exists in the line. "<<endl;
					
					return;
				}
				
				temp = temp->next;
			}
			
			cout<<"\n Ticket "<<ticket<<" not found! "<<endl;
		}
		
		// 6. display all tickets
		
		void display()
		{
			if(head == nullptr)
			{
				cout<<"\n No passengers in line! "<<endl;
				
				return;
			}
			
			cout<<"\n Current Tickets in Line: ";
			
			temp = head;
			
			while(temp != nullptr)
			{
				cout<<temp->ticket_no<<" ";
				
				temp = temp->next;
			}
			
			cout<<endl;
		}
};


// main program with menu

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	ticket_system t;
	
	int choice, ticket, pos;
	
	do
	{
		cout<<"\n\n --- Ticket Management Menu ---"<<endl;
		
		cout<<" 1. Join Normally (at End)"<<endl;
		
		cout<<" 2. Join as VIP (at Front)"<<endl;
		
		cout<<" 3. Take Specific Seat (Insert at Position)"<<endl;
		
		cout<<" 4. Cancel from Front"<<endl;
		
		cout<<" 5. Cancel from End"<<endl;
		
		cout<<" 6. Cancel from Specific Position"<<endl;
		
		cout<<" 7. Search Ticket"<<endl;
		
		cout<<" 8. Display Current Line"<<endl;
		
		cout<<" 9. Exit"<<endl;
		
		cout<<"\n Enter choice: ";
		
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				
				cout<<"\n Enter ticket number: ";
				cin>>ticket;
				t.join_normal(ticket);
				break;
				
			case 2:
				
				cout<<"\n Enter ticket number: ";
				cin>>ticket;
				t.join_vip(ticket);
				break;
				
			case 3:
				
				cout<<"\n Enter ticket number: ";
				cin>>ticket;
				cout<<" Enter position: ";
				cin>>pos;
				t.join_at_pos(ticket, pos);
				break;
				
			case 4:
				
				t.cancel_front();
				break;
				
			case 5:
				
				t.cancel_end();
				break;
				
			case 6:
				
				cout<<"\n Enter position: ";
				cin>>pos;
				t.cancel_at_pos(pos);
				break;
				
			case 7:
				
				cout<<"\n Enter ticket number to search: ";
				cin>>ticket;
				t.search_ticket(ticket);
				break;
				
			case 8:
				
				t.display();
				break;
				
			case 9:
				
				cout<<"\n Exiting system... "<<endl;
				break;
				
			default:
				
				cout<<"\n Invalid choice! "<<endl;
		}
		
	}while(choice != 9);
	
	return 0;
}
