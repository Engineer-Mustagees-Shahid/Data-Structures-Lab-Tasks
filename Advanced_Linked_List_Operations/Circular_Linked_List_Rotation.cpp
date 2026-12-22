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
		
		// To rotate the list
		
		void rotating(int number)
		{
			if(head==nullptr)
			{
				cout<<"\nList is Empty. "<<endl;
			}
			current=head;
			
			for(int i=0; i<number; i++)    // Start loop to reached the position where we set that node to head.
			{
				current=current->next;
			}
			head=current;             // Set the head of that position node.
			
			node *temp=head;         // Logic to get acess the tail again.
			
			while(temp->next!=head)
			{
				temp=temp->next;
			}
			tail=temp;
		}
		
		void display()              // Display the list.
		{
			if(head==nullptr)
			{
				cout<<"\nList is Empty. "<<endl;
			}
			
			current=head;
			
			cout<<"\nCircular Linked List is : ";
			
		    do{
				cout<<"[ "<<current->data<<" | "<<current->next<<" ]"<<"  ";
				current=current->next;
		    }while(current!=head);
		    cout<<endl;
		    
		    cout<<"\nAddress of the head is : "<<head<<" "<<endl;
		    
		    cout<<"\nAddress of the tail is : "<<tail<<" "<<endl;
		
		}
		
};


int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	Circular_list cl;
	
	cl.append(5);
	cl.append(3);
	cl.append(1);
	cl.append(8);
	cl.append(6);
	cl.append(4);
	cl.append(2);
	
	cl.display();
	
	int number;
	cout<<"\nEnter the number : ";
	cin>>number;
	cout<<endl;
	
	cl.rotating(number);
	
	cl.display();
	
	
	
	return 0;
}