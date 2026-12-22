#include<iostream>

using namespace std;

// Class to represent a patient's record.

class Patient{
	
	public:
		
		int id;
		string name;
		string severity;
		Patient *next;
		
		Patient(int i, string n, string s)
		{
			id=i;
			name=n;
			severity=s;
			next=nullptr;
		}
};

// Stack class using linked list

class emergency_stack{
	
	private:
		
		Patient *top;
		
	public:
		
		emergency_stack()
		{
			top=nullptr;
		}
		
		bool is_Empty()
		{
			return top==nullptr;
		}
		
		// For Admitting the PAtient
		
		void push(int id, string name, string severity)
		{
			Patient *new_patient=new Patient(id, name, severity);
            new_patient->next=top;
            top=new_patient;
            cout<<"\n Patient record added successfully! "<<endl;
		}
		
		// For Discharge the Patient from the emergency room
		
		void pop()
		{
			if(is_Empty())
			{
                cout<<"\n No patients left to attend! The emergency room is empty.\n";
                return;
            }
            
            Patient *temp=top;
            cout<<"\n Attending Patient : "<<endl;
            cout<<"\n ID : "<<temp->id<<"\n Name : "<<temp->name<<"\n Sevreity: "<<temp->severity<<endl;
            top=top->next;
            delete temp;
		}
		
		// For Displaying Patients in the emergency room
		
		void display()
		{
			if(is_Empty())
			{
				cout<<"\n No patient are waiting in the emergency room "<<endl;
				return;
			}
			
			cout<<"\n Current PAtient in Emergency room are : "<<endl;
			Patient *temp=top;
			
			while(temp!=nullptr)
			{
				cout<< "----------------------------------"<<endl;
				cout<<"\n ID : "<<temp->id<<"\n Name : "<<temp->name<<"\n Sevreity: "<<temp->severity<<endl;
			}
			cout<< "----------------------------------"<<endl;
		}
		
		// Desructor
		
		~emergency_stack()
		{
			while(!is_Empty())
			{
				pop();
			}
		}
};

// ---------------- Main Function ----------------

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
    emergency_stack hospital;
    int choice;

    do{
    	
        cout<<"\n ===== Hospital Emergency Room Menu ===== "<<endl;
        cout<<"\n 1. Add New Patient "<<endl;
        cout<<"\n 2. Attend Next Patient "<<endl;
        cout<<"\n 3. Display All Waiting Patients "<<endl;
        cout<<"\n 4. Exit "<<endl;
        cout<<"\n Enter your choice: ";
        cin >> choice;

        if(choice==1)
		{
            int id;
            string name, severity;
            cout<<"\n Enter Patient ID: ";
            cin>>id;
            cin.ignore();
            cout<<"\n Enter Patient Name: ";
            getline(cin,name);
            cout<<"\n Enter Severity Level (Critical, Moderate, Mild): ";
            getline(cin,severity);
            hospital.push(id, name, severity);
        }
        else if(choice==2)
		{
            hospital.pop();
        }
        else if(choice==3)
		{
            hospital.display();
        }
        else if(choice==4)
		{
            cout<<"\n Exiting system... Goodbye! May Allah take care of you. "<<endl;
        }
        else
		{
            cout<<"\n Invalid choice! Please try again later. "<<endl;
        }

    }while(choice!=4);

    return 0;
}
