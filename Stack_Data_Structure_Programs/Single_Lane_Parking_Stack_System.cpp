#include<iostream>

using namespace std;

// Class to represent a Car record.

class Car{
	
	public:
		
		string reg_number;
		string arrival_time;
		Car *next;
		
		Car(string r, string t)
		{
			reg_number=r;
			arrival_time=t;
			next=nullptr;
		}
};

// Stack class using linked list

class parking_stack{
	
	private:
		
		Car *top;
		
	public:
		
		parking_stack()
		{
			top=nullptr;
		}
		
		bool is_Empty()
		{
			return top==nullptr;
		}
		
		// For Parking a Car
		
		void push(string reg_number, string arrival_time)
		{
			Car *new_car=new Car(reg_number, arrival_time);
			new_car->next=top;
			top=new_car;
			cout<<"\n Car "<<reg_number<<" parked successfully. "<<endl;
		}
		
		// For Car Leaving (Top Car)
		
		Car* pop()
		{
			if(is_Empty())
			{
				cout<<"\n Parking is empty! "<<endl;
				return nullptr;
			}
			
			Car *leaving_car=top;
			top=top->next;
			leaving_car->next=nullptr;
			
			return leaving_car;
		}
		
		// For Displaying Cars in the parking area
		
		void display()
		{
			if(is_Empty())
			{
				cout<<"\n No cars currently parked. "<<endl;
				return;
			}
			
			cout<<"\n Current Parking Order (Top = Last Arrived): "<<endl;
			cout<<" -------------------------------------------- "<<endl;
			
			Car *temp=top;
			while(temp!=nullptr)
			{
				cout<<"\n Reg#: "<<temp->reg_number<<"\n Arrival Time: "<<temp->arrival_time<<endl;
				temp=temp->next;
			}
			cout<<" -------------------------------------------- "<<endl;
		}
		
		// For Removing a specific car from the middle
		
		bool remove_Car(string reg_number)
		{
			if(is_Empty())
			{
				cout<<"\n Parking is empty! "<<endl;
				return false;
			}
			
			parking_stack temp_stack;
			bool found=false;
			
			// Move cars until target is found
			
			while(!is_Empty())
			{
				Car *car=pop();
				if(car->reg_number==reg_number)
				{
					cout<<"\n Car "<<reg_number<<" has left the parking. "<<endl;
					delete car;
					found=true;
					break;
				}
				else
				{
					temp_stack.push(car->reg_number, car->arrival_time);
					delete car;
				}
			}
			
			// Move cars back to main stack
			
			while(!temp_stack.is_Empty())
			{
				Car *car=temp_stack.pop();
				push(car->reg_number, car->arrival_time);
				delete car;
			}
			
			if(!found)
			{
				cout<<"\n Car "<<reg_number<<" not found in parking. "<<endl;
			}
			
			return found;
		}
		
		// Destructor
		
		~parking_stack()
		{
			while(!is_Empty())
			{
				Car *car=pop();
				delete car;
			}
		}
};

// ---------------- Main Function ----------------

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	parking_stack parking;
	int choice;
	string reg_number, arrival_time;
	
	do{
		
		cout<<"\n ===== Single Lane Parking System Menu ===== "<<endl;
		cout<<"\n 1. Park a New Car "<<endl;
		cout<<"\n 2. Car Leaves (Top Car) "<<endl;
		cout<<"\n 3. Remove a Specific Car "<<endl;
		cout<<"\n 4. Display All Parked Cars "<<endl;
		cout<<"\n 5. Exit "<<endl;
		cout<<"\n Enter your choice : ";
		cin>>choice;
		
		if(choice==1)
		{
			cout<<"\n Enter Car Registration Number : ";
			cin>>reg_number;
			cout<<"\n Enter Arrival Time : ";
			cin>>arrival_time;
			parking.push(reg_number, arrival_time);
			parking.display();
		}
		
		else if(choice==2)
		{
			Car *leaving_car=parking.pop();
			if(leaving_car!=nullptr)
			{
				cout<<"\n Car "<<leaving_car->reg_number<<" has left the parking. "<<endl;
				delete leaving_car;
			}
			parking.display();
		}
		
		else if(choice==3)
		{
			cout<<"\n Enter Registration Number of Car to Remove : ";
			cin>>reg_number;
			parking.remove_Car(reg_number);
			parking.display();
		}
		
		else if(choice==4)
		{
			parking.display();
		}
		
		else if(choice==5)
		{
			cout<<"\n Exiting Parking System... Goodbye! May Allah bless you with safe journeys. "<<endl;
		}
		
		else
		{
			cout<<"\n Invalid choice! Please try again later. "<<endl;
		}
		
	}while(choice!=5);
	
	return 0;
}
