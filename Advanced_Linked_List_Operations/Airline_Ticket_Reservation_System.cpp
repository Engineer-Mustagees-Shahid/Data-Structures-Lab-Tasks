#include<iostream>
#include<string>

using namespace std;

class node{   // Passenger node
    public:
        string name;
        node *next;

        node(string val)
        {
            name = val;
            next = nullptr;
        }
};

class Airline{
    private:
        node *head;
        node *current;

    public:
        Airline()
        {
            head = current = nullptr;
        }

        // Reserve a ticket (insert alphabetically)
        
        void reserve(string p_name)
        {
            node *new_node = new node(p_name);

            if(head == nullptr || head->name > p_name)
            {
                new_node->next = head;
                head = new_node;
                cout<<"\nTicket reserved for " <<p_name<<endl;
                return;
            }

            current = head;
            while(current->next != nullptr && current->next->name < p_name)
            {
                current = current->next;
            }

            new_node->next = current->next;
            current->next = new_node;

            cout<<"\nTicket reserved for " <<p_name<<endl;
        }

        // Cancel a reservation
        
        void cancel(string p_name)
        {
            if(head == nullptr)
            {
                cout<<"\nNo reservations available."<<endl;
                return;
            }

            if(head->name == p_name)
            {
                node *temp = head;
                head = head->next;
                delete temp;
                cout<<"\nReservation canceled for " << p_name<<endl;
                return;
            }

            current = head;
            while(current->next != nullptr && current->next->name != p_name)
            {
                current = current->next;
            }

            if(current->next == nullptr)
            {
                cout<<"\nNo reservation found for " <<p_name<<endl;
                return;
            }

            node *temp = current->next;
            current->next = temp->next;
            delete temp;
            cout<<"\nReservation canceled for " <<p_name<<endl;
        }

        // Check if reservation exists
        
        void check(string p_name)
        {
            current = head;
            while(current != nullptr)
            {
                if(current->name == p_name)
                {
                    cout<<"\nTicket is reserved for " << p_name <<endl;
                    return;
                }
                current = current->next;
            }
            cout<<"\nNo reservation found for " <<p_name<<endl;
        }

        // Display all passengers
        
        void display()
        {
            if(head == nullptr)
            {
                cout<<"\nNo passengers reserved yet." <<endl;
                return;
            }

            cout<<"\nPassengers List: " <<endl;
            current = head;
            while(current != nullptr)
            {
                cout<<"[ " << current->name << " ]  ";
                current = current->next;
            }
            cout << endl;
        }

        ~Airline()
        {
            while(head != nullptr)
            {
                node *temp = head;
                head = head->next;
                delete temp;
            }
        }
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
    Airline flight;
    int choice;
    string name;

    do{
        cout<<"\n--- Airline Ticket Reservation Menu ---"<<endl;
        cout<<"1. Reserve a Ticket"<<endl;
        cout<<"2. Cancel a Reservation"<<endl;
        cout<<"3. Check Reservation"<<endl;
        cout<<"4. Display Passengers"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"\nEnter your choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Enter passenger name: ";
                cin>>name;
                flight.reserve(name);
                break;

            case 2:
                cout<<"Enter passenger name to cancel: ";
                cin>>name;
                flight.cancel(name);
                break;

            case 3:
                cout<<"Enter passenger name to check: ";
                cin>>name;
                flight.check(name);
                break;

            case 4:
                flight.display();
                break;

            case 5:
                cout<<"\nExiting program...\n";
                break;

            default:
                cout<<"\nInvalid choice! Try again.\n";
        }
    }while(choice != 5);

    return 0;
}
