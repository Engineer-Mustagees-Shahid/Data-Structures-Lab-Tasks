#include<iostream>
using namespace std;

class Node{
	
	public:
		
		int order_ID;
		int qty_A;
		int qty_B;
		int qty_C;
		int delayed_Flag;
		string status;
		Node *next;
		
		Node(int id, int a, int b, int c)
		{
			order_ID=id;
			qty_A=a;
			qty_B=b;
			qty_C=c;
			delayed_Flag=0;
			status="Pending";
			next=NULL;
		}
};

class Order_Queue{
	
	private:
		
		Node *front;
		Node *rear;
		
	public:
		
		Order_Queue()
		{
			front=NULL;
			rear=NULL;
		}
		
		// ----------------- Enqueue Operation -----------------
		
		void Enqueue(Node *order)
		{
			if(isEmpty())
			{
				front=rear=order;
			}
			else
			{
				rear->next=order;
				rear=order;
			}
		}
		
		// ----------------- Dequeue Operation -----------------
		
		Node* Dequeue()
		{
			if(isEmpty())
			{
				return NULL;
			}
			
			Node *temp=front;
			front=front->next;
			
			if(front==NULL)
			{
				rear=NULL;
			}
			
			temp->next=NULL;    // detach node
			return temp;
		}
		
		// ----------------- Check if Queue is Empty -----------------
		
		bool isEmpty()
		{
			return front==NULL;
		}
		
		// ----------------- Display Orders -----------------
		
		void Display_Orders()
		{
			if(isEmpty())
			{
				cout<<"\n No orders in the queue. "<<endl;
				return;
			}
			
			Node *temp=front;
			cout<<"\n Orders in Queue : "<<endl;
			while(temp!=NULL)
			{
				cout<<" ID:"<<temp->order_ID<<"  A:"<<temp->qty_A<<"  B:"<<temp->qty_B<<"  C:"<<temp->qty_C<<"  Flag:"<<temp->delayed_Flag<<endl;
				temp=temp->next;
			}
		}
		
		// ----------------- Check if All Orders Processed -----------------
		
		bool AllProcessed()
		{
			return isEmpty();
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	int stock_A,stock_B,stock_C;
	cout<<"\n Enter initial stock of Item A : ";
	cin>>stock_A;
	cout<<" Enter initial stock of Item B : ";
	cin>>stock_B;
	cout<<" Enter initial stock of Item C : ";
	cin>>stock_C;
	
	Order_Queue q;
	int total_Orders;
	cout<<"\n Enter number of customer orders : ";
	cin>>total_Orders;
	
	for(int i=0; i<total_Orders; i++)
	{
		int id,a,b,c;
		cout<<"\n Enter Order ID : ";
		cin>>id;
		cout<<" Enter quantity of Item A : ";
		cin>>a;
		cout<<" Enter quantity of Item B : ";
		cin>>b;
		cout<<" Enter quantity of Item C : ";
		cin>>c;
		
		Node *order=new Node(id,a,b,c);
		q.Enqueue(order);
	}
	
	cout<<"\n\n ----------------- Order Processing Simulation ----------------- "<<endl;
	
	int fulfilled=0;
	int deferred=0;
	int canceled=0;
	
	Order_Queue processed;   // to store final results
	
	while(!q.isEmpty())
	{
		Node *order=q.Dequeue();
		
		// Check stock
		
		if(order->qty_A<=stock_A && order->qty_B<=stock_B && order->qty_C<=stock_C)
		{
			stock_A-=order->qty_A;
			stock_B-=order->qty_B;
			stock_C-=order->qty_C;
			
			order->status="Fulfilled";
			cout<<"\n Order ID "<<order->order_ID<<" is Fulfilled."<<endl;
			fulfilled++;
			
			processed.Enqueue(order);
		}
		else
		{
			if(order->delayed_Flag==1)
			{
				order->status="Canceled";
				cout<<"\n Order ID "<<order->order_ID<<" is Canceled."<<endl;
				canceled++;
				processed.Enqueue(order);
			}
			else
			{
				order->delayed_Flag=1;
				order->status="Deferred Once";
				cout<<"\n Order ID "<<order->order_ID<<" is Deferred."<<endl;
				q.Enqueue(order);
				deferred++;
			}
		}
	}
	
	cout<<"\n\n ----------------- Final Order Status ----------------- "<<endl;
	
	Node *temp_Result=processed.Dequeue();
	while(temp_Result!=NULL)
	{
		cout<<"\n Order ID : "<<temp_Result->order_ID<<"  |  Status : "<<temp_Result->status<<"  |  Quantities (A:"<<temp_Result->qty_A<<", B:"<<temp_Result->qty_B<<", C:"<<temp_Result->qty_C<<")";
		delete temp_Result;
		temp_Result=processed.Dequeue();
	}
	
	cout<<"\n\n ----------------- Summary ----------------- "<<endl;
	
	cout<<"\n Total Fulfilled Orders : "<<fulfilled<<endl;
	cout<<" Total Deferred Once Orders : "<<deferred<<endl;
	cout<<" Total Canceled Orders : "<<canceled<<endl;
	cout<<" Remaining Stock ->  A : "<<stock_A<<"  B : "<<stock_B<<"  C : "<<stock_C<<endl;
	cout<<"\n ------------------------------------------ "<<endl;
	
	return 0;
}
