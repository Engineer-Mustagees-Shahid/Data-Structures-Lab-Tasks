#include<iostream>
using namespace std;

class Node{
	
	public:
		
		int arrival_time;
		int service_time;
		Node *next;
		
		Node(int arrival, int service)
		{
			arrival_time=arrival;
			service_time=service;
			next=NULL;
		}
};

class Patient_Queue{
	
	private:
		
		Node *front;
		Node *rear;
		
	public:
		
		Patient_Queue()
		{
			front=NULL;
			rear=NULL;
		}
		
		// ----------------- Enqueue Operation -----------------
		
		void Enqueue(int arrival, int service)
		{
			Node *newNode=new Node(arrival,service);
			
			if(isEmpty())
			{
				front=rear=newNode;
			}
			else
			{
				rear->next=newNode;
				rear=newNode;
			}
			
			cout<<"\n Patient added ( Arrival : "<<arrival<<", Service : "<<service<<" ) "<<endl;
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
			
			return temp;
		}
		
		// ----------------- Check if Empty -----------------
		
		bool isEmpty()
		{
			return front==NULL;
		}
		
		// ----------------- Display Queue -----------------
		
		void Display()
		{
			if(isEmpty())
			{
				cout<<"\n No patients in queue. "<<endl;
				return;
			}
			
			Node *temp=front;
			cout<<"\n Current Queue ( Arrival , Service ) : "<<endl;
			while(temp!=NULL)
			{
				cout<<" ( "<<temp->arrival_time<<" , "<<temp->service_time<<" ) "<<endl;
				temp=temp->next;
			}
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	Patient_Queue q;
	int n;
	cout<<"\n Enter number of patients : ";
	cin>>n;
	
	cout<<"\n Enter patients arrival and service times in order (arrival < next arrival). "<<endl;
	
	for(int i=0; i<n; i++)
	{
		int arrival,service;
		cout<<"\n Enter arrival time (in minutes) for patient "<<i+1<<" : ";
		cin>>arrival;
		cout<<" Enter service time (in minutes) for patient "<<i+1<<" : ";
		cin>>service;
		q.Enqueue(arrival,service);
	}
	
	cout<<"\n\n ----------------- Vaccination Process Simulation ----------------- "<<endl;
	
	int current_time=0;                  // Clinic clock
	int total_waiting=0;                 // For average waiting time
	int peak_system_size=0;              // Maximum number of patients present
	int current_system_size=0;
	int longest_idle=0;
	int last_finish_time=0;
	
	Patient_Queue temp_Queue=q;            // Copy for simulation
	
	// Simulation
	
	while(!q.isEmpty())
	{
		Node *patient=q.Dequeue();
		current_system_size--;            // One patient leaves
		
		
		if(patient->arrival_time>current_time)
		{
			int idle_time=patient->arrival_time-current_time;
			if(idle_time>longest_idle)
			{
				longest_idle=idle_time;
			}
			current_time=patient->arrival_time;
		}
		
		int waiting_time=current_time - patient->arrival_time;
		
		if(waiting_time<0)
		{
			waiting_time=0;
		}
		
		total_waiting+=waiting_time;
		
		cout<<"\n Patient ( Arrival : "<<patient->arrival_time<<" , Service : "<<patient->service_time<<" ) ";
		cout<<" Waited : "<<waiting_time<<" minutes."<<endl;
		
		current_time+=patient->service_time;
		last_finish_time=current_time;
		
		delete patient;
		
		// Track peak system size
		
		if(current_system_size>peak_system_size)
		{
			peak_system_size=current_system_size;
		}
	}
	
	// Compute average waiting time
	
	double average_wait=(double)total_waiting/n;
	
	cout<<"\n\n ----------------- Simulation Results ----------------- "<<endl;
	
	cout<<"\n Average Waiting Time : "<<average_wait<<" minutes "<<endl;
	cout<<" Max patients in clinic at once : "<<n<<endl;
	cout<<" Longest Idle Stretch : "<<longest_idle<<" minutes "<<endl;
	
	cout<<"\n ------------------------------------------------------ "<<endl;
	
	return 0;
}
