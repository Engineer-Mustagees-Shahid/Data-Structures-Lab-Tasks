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

class Linear_Queue{
	
	private:
		Node *front;
		Node *rear;
		
	public:
		
		Linear_Queue()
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
			}
			else
			{
				rear->next=newNode;
				rear=newNode;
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
			
			Node *temp=front;
			cout<<"\n "<<front->data<<" is Dequeued Successfully. "<<endl;
			front=front->next;
			delete temp;
			
			if(front==NULL)
			{
				rear=NULL;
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
			while(temp!=NULL)
			{
				cout<<temp->data<<"  ";
				temp=temp->next;
			}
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
	
	Linear_Queue obj;
	int choice,value;
	
	do{
		cout<<"\n ----------------- Menu ----------------- "<<endl;
		cout<<" 1. Enqueue "<<endl;
		cout<<" 2. Dequeue "<<endl;
		cout<<" 3. Peek "<<endl;
		cout<<" 4. Display "<<endl;
		cout<<" 5. Exit "<<endl;
		cout<<" ---------------------------------------------------- "<<endl;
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
				cout<<"\n Exiting from Program. "<<endl;
				break;
				
			default:
				cout<<"\n Invalid Choice! Try Again. "<<endl;
		}
		
	}while(choice!=5);
	
	return 0;
}
