#include<iostream>
using namespace std;

class Node{
	
	public:
		
		int data;
		Node *next;
		
		Node(int value)
		{
			data=value;
			next=NULL;
		}
};

class Circular_Queue{
	
	private:
		Node *front;
		Node *rear;
		
	public:
		
		Circular_Queue()
		{
			front=NULL;
			rear=NULL;
		}
		
		// ----------------- Enqueue Operation -----------------
		
		void Enqueue(int value)
		{
			Node *newNode=new Node(value);
			
			if(isEmpty())
			{
				front=rear=newNode;
				rear->next=front;
			}
			else
			{
				rear->next=newNode;
				rear=newNode;
				rear->next=front;
			}
			
			cout<<"\n "<<value<<" is Enqueued Successfully. "<<endl;
		}
		
		// ----------------- Dequeue Operation -----------------
		
		void Dequeue()
		{
			if(isEmpty())
			{
				cout<<"\n Queue is Empty. "<<endl;
				return;
			}
			
			if(front==rear)
			{
				cout<<"\n "<<front->data<<" is Dequeued Successfully. "<<endl;
				delete front;
				front=rear=NULL;
			}
			else
			{
				Node *temp=front;
				cout<<"\n "<<front->data<<" is Dequeued Successfully. "<<endl;
				front=front->next;
				rear->next=front;
				delete temp;
			}
		}
		
		// ----------------- Peek Operation -----------------
		
		void Peek()
		{
			if(isEmpty())
			{
				cout<<"\n Queue is Empty. "<<endl;
				return;
			}
			
			cout<<"\n Front Element is : "<<front->data<<endl;
		}
		
		// ----------------- Display Queue -----------------
		
		void Display()
		{
			if(isEmpty())
			{
				cout<<"\n Queue is Empty. "<<endl;
				return;
			}
			
			Node *temp=front;
			cout<<"\n Queue Elements are : ";
			do{
				cout<<temp->data<<"  ";
				temp=temp->next;
			}while(temp!=front);
			cout<<endl;
		}
		
		// ----------------- Check if Empty -----------------
		
		bool isEmpty()
		{
			return front==NULL;
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	Circular_Queue obj;
	int choice,value;
	
	do{
		cout<<"\n ----------------- Menu ----------------- "<<endl;
		cout<<" 1. Enqueue "<<endl;
		cout<<" 2. Dequeue "<<endl;
		cout<<" 3. Peek "<<endl;
		cout<<" 4. Display "<<endl;
		cout<<" 5. Exit "<<endl;
		cout<<" ------------------------------------------------------ "<<endl;
		cout<<"\n Enter your choice : ";
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				cout<<"\n Enter value to Enqueue : ";
				cin>>value;
				obj.Enqueue(value);
				break;
				
			case 2:
				obj.Dequeue();
				break;
				
			case 3:
				obj.Peek();
				break;
				
			case 4:
				obj.Display();
				break;
				
			case 5:
				cout<<"\n Exiting from the Program. "<<endl;
				break;
				
			default:
				cout<<"\n Invalid Choice! Try Again. "<<endl;
		}
		
	}while(choice!=5);
	
	return 0;
}
