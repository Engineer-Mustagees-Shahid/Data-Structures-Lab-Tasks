#include<iostream>

using namespace std;

// node class for circular singly linked list

class cnode{
	
	public:
		
		int info;       
		
		cnode *next;     
};

// circular singly linked list class

class circular_list{
	
	private:
		
		cnode *head;     
		
		cnode *tail;     
		
		cnode *temp;     
	
	public:
		
		circular_list()
		{
			head = nullptr;
			tail = nullptr;
			temp = nullptr;
		}
		
		~circular_list()
		{
			if(head == nullptr) return;
			temp = head;
			do{
				cnode *del = temp;
				temp = temp->next;
				delete del;
			}while(temp != head);
			head = nullptr;
			tail = nullptr;
		}
		
		void append(int val)
		{
			cnode *new_node = new cnode;
			new_node->info = val;
			if(head == nullptr)
			{
				head = new_node;
				tail = new_node;
				new_node->next = head;
				return;
			}
			new_node->next = head;
			tail->next = new_node;
			tail = new_node;
		}
		
		void prepend(int val)
		{
			cnode *new_node = new cnode;
			new_node->info = val;
			if(head == nullptr)
			{
				head = new_node;
				tail = new_node;
				new_node->next = head;
				return;
			}
			new_node->next = head;
			head = new_node;
			tail->next = head;
		}
		
		void insert_at_pos(int val, int pos)
		{
			if(pos <= 1)
			{
				prepend(val);
				return;
			}
			cnode *new_node = new cnode;
			new_node->info = val;
			temp = head;
			for(int i=1; i<pos-1 && temp->next!=head; i++)
			{
				temp = temp->next;
			}
			new_node->next = temp->next;
			temp->next = new_node;
			if(temp == tail)
			{
				tail = new_node;
			}
		}
		
		void delete_front()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			if(head == tail)
			{
				delete head;
				head = nullptr;
				tail = nullptr;
				return;
			}
			temp = head;
			head = head->next;
			delete temp;
			tail->next = head;
		}
		
		void delete_end()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			if(head == tail)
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
			tail->next = head;
		}
		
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
			for(int i=1; i<pos-1 && temp->next!=head; i++)
			{
				temp = temp->next;
			}
			if(temp->next == head)
			{
				cout<<"\n invalid position! "<<endl;
				return;
			}
			cnode *del_node = temp->next;
			temp->next = del_node->next;
			if(del_node == tail)
			{
				tail = temp;
			}
			delete del_node;
		}
		
		bool search(int val)
		{
			if(head == nullptr) return false;
			temp = head;
			do{
				if(temp->info == val) return true;
				temp = temp->next;
			}while(temp != head);
			return false;
		}
		
		void update_at_pos(int pos, int new_value)
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			for(int i=1; i<pos; i++)
			{
				temp = temp->next;
				if(temp == head)
				{
					cout<<"\n invalid position! "<<endl;
					return;
				}
			}
			temp->info = new_value;
			cout<<"\n value updated at position "<<pos<<endl;
		}
		
		void reverse()
		{
			if(head == nullptr) return;
			cnode *prev = tail;
			cnode *curr = head;
			cnode *next_node;
			do{
				next_node = curr->next;
				curr->next = prev;
				prev = curr;
				curr = next_node;
			}while(curr != head);
			tail = head;
			head = prev;
			cout<<"\n list reversed successfully! "<<endl;
		}
		
		void display()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			cout<<"\n current list: ";
			do{
				cout<<temp->info<<" ";
				temp = temp->next;
			}while(temp != head);
			cout<<endl;
		}
};


// node class for doubly linked list

class dnode{
	
	public:
		
		int info;       
		
		dnode *next;     
		
		dnode *prev;
};

// doubly linked list class

class doubly_list{
	
	private:
		
		dnode *head;     
		
		dnode *tail;     
		
		dnode *temp;     
	
	public:
		
		doubly_list()
		{
			head = nullptr;
			tail = nullptr;
			temp = nullptr;
		}
		
		~doubly_list()
		{
			while(head != nullptr)
			{
				temp = head;
				head = head->next;
				delete temp;
			}
		}
		
		void append(int val)
		{
			dnode *new_node = new dnode;
			new_node->info = val;
			new_node->next = nullptr;
			new_node->prev = tail;
			if(head == nullptr)
			{
				head = new_node;
				tail = new_node;
				return;
			}
			tail->next = new_node;
			tail = new_node;
		}
		
		void prepend(int val)
		{
			dnode *new_node = new dnode;
			new_node->info = val;
			new_node->prev = nullptr;
			new_node->next = head;
			if(head != nullptr)
			{
				head->prev = new_node;
			}
			head = new_node;
			if(tail == nullptr)
			{
				tail = new_node;
			}
		}
		
		void insert_at_pos(int val, int pos)
		{
			if(pos <= 1)
			{
				prepend(val);
				return;
			}
			dnode *new_node = new dnode;
			new_node->info = val;
			temp = head;
			for(int i=1; i<pos-1 && temp->next!=nullptr; i++)
			{
				temp = temp->next;
			}
			new_node->next = temp->next;
			new_node->prev = temp;
			if(temp->next != nullptr)
			{
				temp->next->prev = new_node;
			}
			temp->next = new_node;
			if(temp == tail)
			{
				tail = new_node;
			}
		}
		
		void delete_front()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			head = head->next;
			if(head != nullptr)
			{
				head->prev = nullptr;
			}
			else
			{
				tail = nullptr;
			}
			delete temp;
		}
		
		void delete_end()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			if(head == tail)
			{
				delete head;
				head = nullptr;
				tail = nullptr;
				return;
			}
			temp = tail;
			tail = tail->prev;
			tail->next = nullptr;
			delete temp;
		}
		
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
			for(int i=1; i<pos && temp!=nullptr; i++)
			{
				temp = temp->next;
			}
			if(temp == nullptr)
			{
				cout<<"\n invalid position! "<<endl;
				return;
			}
			if(temp == tail)
			{
				tail = tail->prev;
				tail->next = nullptr;
			}
			else
			{
				temp->prev->next = temp->next;
				temp->next->prev = temp->prev;
			}
			delete temp;
		}
		
		bool search(int val)
		{
			temp = head;
			while(temp != nullptr)
			{
				if(temp->info == val) return true;
				temp = temp->next;
			}
			return false;
		}
		
		void update_at_pos(int pos, int new_value)
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			for(int i=1; i<pos && temp!=nullptr; i++)
			{
				temp = temp->next;
			}
			if(temp == nullptr)
			{
				cout<<"\n invalid position! "<<endl;
				return;
			}
			temp->info = new_value;
			cout<<"\n value updated at position "<<pos<<endl;
		}
		
		void reverse()
		{
			dnode *curr = head;
			dnode *temp_node = nullptr;
			while(curr != nullptr)
			{
				temp_node = curr->prev;
				curr->prev = curr->next;
				curr->next = temp_node;
				curr = curr->prev;
			}
			if(temp_node != nullptr)
			{
				tail = head;
				head = temp_node->prev;
			}
			cout<<"\n list reversed successfully! "<<endl;
		}
		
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


// node class for doubly circular linked list

class dcnode{
	
	public:
		
		int info;       
		
		dcnode *next;     
		
		dcnode *prev;
};

// doubly circular linked list class

class doubly_circular_list{
	
	private:
		
		dcnode *head;     
		
		dcnode *tail;     
		
		dcnode *temp;     
	
	public:
		
		doubly_circular_list()
		{
			head = nullptr;
			tail = nullptr;
			temp = nullptr;
		}
		
		~doubly_circular_list()
		{
			if(head == nullptr) return;
			temp = head;
			do{
				dcnode *del = temp;
				temp = temp->next;
				delete del;
			}while(temp != head);
			head = nullptr;
			tail = nullptr;
		}
		
		void append(int val)
		{
			dcnode *new_node = new dcnode;
			new_node->info = val;
			if(head == nullptr)
			{
				head = new_node;
				tail = new_node;
				new_node->next = head;
				new_node->prev = tail;
				return;
			}
			new_node->next = head;
			new_node->prev = tail;
			tail->next = new_node;
			head->prev = new_node;
			tail = new_node;
		}
		
		void prepend(int val)
		{
			dcnode *new_node = new dcnode;
			new_node->info = val;
			if(head == nullptr)
			{
				head = new_node;
				tail = new_node;
				new_node->next = head;
				new_node->prev = tail;
				return;
			}
			new_node->next = head;
			new_node->prev = tail;
			head->prev = new_node;
			tail->next = new_node;
			head = new_node;
		}
		
		void insert_at_pos(int val, int pos)
		{
			if(pos <= 1)
			{
				prepend(val);
				return;
			}
			dcnode *new_node = new dcnode;
			new_node->info = val;
			temp = head;
			for(int i=1; i<pos-1 && temp->next!=head; i++)
			{
				temp = temp->next;
			}
			new_node->next = temp->next;
			new_node->prev = temp;
			temp->next->prev = new_node;
			temp->next = new_node;
			if(temp == tail)
			{
				tail = new_node;
			}
		}
		
		void delete_front()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			if(head == tail)
			{
				delete head;
				head = nullptr;
				tail = nullptr;
				return;
			}
			temp = head;
			head = head->next;
			head->prev = tail;
			tail->next = head;
			delete temp;
		}
		
		void delete_end()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			if(head == tail)
			{
				delete head;
				head = nullptr;
				tail = nullptr;
				return;
			}
			temp = tail;
			tail = tail->prev;
			tail->next = head;
			head->prev = tail;
			delete temp;
		}
		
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
			for(int i=1; i<pos && temp->next!=head; i++)
			{
				temp = temp->next;
			}
			if(temp == head)
			{
				cout<<"\n invalid position! "<<endl;
				return;
			}
			if(temp == tail)
			{
				tail = tail->prev;
				tail->next = head;
				head->prev = tail;
			}
			else
			{
				temp->prev->next = temp->next;
				temp->next->prev = temp->prev;
			}
			delete temp;
		}
		
		bool search(int val)
		{
			if(head == nullptr) return false;
			temp = head;
			do{
				if(temp->info == val) return true;
				temp = temp->next;
			}while(temp != head);
			return false;
		}
		
		void update_at_pos(int pos, int new_value)
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			for(int i=1; i<pos; i++)
			{
				temp = temp->next;
				if(temp == head)
				{
					cout<<"\n invalid position! "<<endl;
					return;
				}
			}
			temp->info = new_value;
			cout<<"\n value updated at position "<<pos<<endl;
		}
		
		void reverse()
		{
			if(head == nullptr) return;
			dcnode *curr = head;
			dcnode *temp_node;
			do{
				temp_node = curr->next;
				curr->next = curr->prev;
				curr->prev = temp_node;
				curr = temp_node;
			}while(curr != head);
			temp_node = head;
			head = tail;
			tail = temp_node;
			cout<<"\n list reversed successfully! "<<endl;
		}
		
		void display()
		{
			if(head == nullptr)
			{
				cout<<"\n list is empty! "<<endl;
				return;
			}
			temp = head;
			cout<<"\n current list: ";
			do{
				cout<<temp->info<<" ";
				temp = temp->next;
			}while(temp != head);
			cout<<endl;
		}
};


// main function with menu driven system

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	int choice, val, pos, list_choice;
	
	circular_list cl;
	doubly_list dl;
	doubly_circular_list dcl;

do
{
	cout<<"-------------------------Choice----------------"<<endl;
	
	cout<<"\n Select linked list type: "<<endl<<endl;
	cout<<" 1. Circular Singly Linked List"<<endl;
	cout<<" 2. Doubly Linked List"<<endl;
	cout<<" 3. Doubly Circular Linked List"<<endl;
	cout<<" 11. exit"<<endl;
	
	cout<<"\n Enter choice: ";
	cin>>list_choice;	
	
	if(list_choice == 1)
	{
		cout<<"\n\n ------ Circular Linked List Menu ------"<<endl;
	}
	else if(list_choice == 2)
	{
		cout<<"\n\n ------ Doubly Linked List Menu ------"<<endl;
	}
	else if(list_choice == 3)
	{
		cout<<"\n\n ------ Doubly Circular Linked List Menu ------"<<endl;
	}
	else if(list_choice == 11)
	{
		cout<<"\n Exiting the Program..... "<<endl;
		break;
	}
	else
	{
		cout<<"\n invalid list choice! exiting... "<<endl;
		break;
	}
	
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
	
	cout<<" 11. Exit"<<endl;
	
	cout<<"\n Enter choice: ";
	
	cin>>choice;
	
	switch(choice)
	{
		case 1:
			
			cout<<"\n enter value: ";
			cin>>val;
			if(list_choice == 1)
			{
				cl.append(val);
			}
			else if(list_choice == 2)
			{
				dl.append(val);
			}
			else if(list_choice == 3)
			{
				dcl.append(val);
			}
			
			break;
			
		case 2:
			
			cout<<"\n enter value: ";
			cin>>val;
			if(list_choice == 1)
			{
				cl.prepend(val);
			}
			else if(list_choice == 2)
			{
				dl.prepend(val);
			}
			else if(list_choice == 3)
			{
				dcl.prepend(val);
			}
			
			break;
			
		case 3:
			
			cout<<"\n enter value: ";
			cin>>val;
			cout<<" enter position: ";
			cin>>pos;
			if(list_choice == 1)
			{
				cl.insert_at_pos(val, pos);
			}
			else if(list_choice == 2)
			{
				dl.insert_at_pos(val, pos);
			}
			else if(list_choice == 3)
			{
				dcl.insert_at_pos(val, pos);
			}
			
			break;
			
		case 4:
			
			if(list_choice == 1)
			{
				cl.delete_front();
			}
			else if(list_choice == 2)
			{
				dl.delete_front();
			}
			else if(list_choice == 3)
			{
				dcl.delete_front();
			}
			
			break;
			
		case 5:
			
			if(list_choice == 1)
			{
				cl.delete_end();
			}
			else if(list_choice == 2)
			{
				dl.delete_end();
			}
			else if(list_choice == 3)
			{
				dcl.delete_end();
			}
			
			break;
			
		case 6:
			
			cout<<"\n enter position: ";
			cin>>pos;
			if(list_choice == 1)
			{
				cl.delete_at_pos(pos);
			}
			else if(list_choice == 2)
			{
				dl.delete_at_pos(pos);
			}
			else if(list_choice == 3)
			{
				dcl.delete_at_pos(pos);
			}
			
			break;
			
		case 7:
			
			cout<<"\n enter value to search: ";
			cin>>val;
			
			if(list_choice == 1)
			{
				if(cl.search(val))
				{
					cout<<"\n value found in list. "<<endl;
				}
				else
				{
					cout<<"\n value not found. "<<endl;
				}
			}
			else if(list_choice == 2)
			{
				if(dl.search(val))
				{
					cout<<"\n value found in list. "<<endl;
				}
				else
				{
					cout<<"\n value not found. "<<endl;
				}
			}
			else if(list_choice == 3)
			{
				if(dcl.search(val))
				{
					cout<<"\n value found in list. "<<endl;
				}
				else
				{
					cout<<"\n value not found. "<<endl;
				}
			}
			
			break;
			
		case 8:
			
			cout<<"\n enter position: ";
			cin>>pos;
			cout<<" enter new value: ";
			cin>>val;
			if(list_choice == 1)
			{
				cl.update_at_pos(pos, val);
			}
			else if(list_choice == 2)
			{
				dl.update_at_pos(pos, val);
			}
			else if(list_choice == 3)
			{
				dcl.update_at_pos(pos, val);
			}
			
			break;
			
		case 9:
			
			if(list_choice == 1)
			{
				cl.reverse();
			}
			else if(list_choice == 2)
			{
				dl.reverse();
			}
			else if(list_choice == 3)
			{
				dcl.reverse();
			}

			break;
			
		case 10:
			
			if(list_choice == 1)
			{
				cl.display();
			}
			else if(list_choice == 2)
			{
				dl.display();
			}
			else if(list_choice == 3)
			{
				dcl.display();
			}
			
			break;
			
		case 11:
			
			cout<<"\n Exiting the program..... "<<endl;
			
			break;
			
		default:
			
			cout<<"\n invalid choice! "<<endl;
	}
	
}while(choice!=11);

return 0;
}