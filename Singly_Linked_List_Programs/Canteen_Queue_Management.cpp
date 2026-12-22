#include<iostream>

using namespace std;

// Node class for each token in the queue

class Node
{
    public:

        int token;
        Node *next;

        Node(int t)
        {
            token = t;
            next = NULL;
        }
};

// Queue Management System for Canteen

class Queue_Management
{
    private:

        Node *head;
        Node *tail;

    public:

        // Constructor
        
        Queue_Management()
        {
            head = NULL;
            tail = NULL;
        }

        // Function for student to join normally at the end
        
        void join_normal(int token)
        {
            Node *new_node = new Node(token);

            if (head == NULL)
            {
                head = tail = new_node;
            }
            else
            {
                tail->next = new_node;
                tail = new_node;
            }

            cout<<"\n Student with token "<<token<<" joined normally.\n";
        }

        // Function for teacher or staff to join at the front
        
        void join_priority(int token)
        {
            Node *new_node = new Node(token);

            if (head == NULL)
            {
                head = tail = new_node;
            }
            else
            {
                new_node->next = head;
                head = new_node;
            }

            cout<<"\n Priority member with token "<<token<<" joined at the front.\n";
        }

        // Function to take a token at a specific position
        
        void insert_at_pos(int pos, int token)
        {
            if (pos <= 0)
            {
                cout<<" \n Invalid position.\n";
                return;
            }

            Node *new_node = new Node(token);

            if (pos == 1)
            {
                new_node->next = head;
                head = new_node;

                if (tail == NULL)
                {
                    tail = new_node;
                }

                cout<<"\n Token "<<token<<" inserted at position "<<pos<<".\n";
                return;
            }

            Node *temp = head;

            for (int i = 1; i < pos - 1 && temp != NULL; i++)
            {
                temp = temp->next;
            }

            if (temp == NULL)
            {
                cout<<" \n Position out of range.\n";
                delete new_node;
                return;
            }

            new_node->next = temp->next;
            temp->next = new_node;

            if (new_node->next == NULL)
            {
                tail = new_node;
            }

            cout<<"\n Token "<<token<<" inserted at position "<<pos<<".\n";
        }

        // Function to update a token number at a given position
        
        void update_at_pos(int pos, int new_token)
        {
            if (head == NULL)
            {
                cout<<"\n Queue is empty.\n";
                return;
            }

            Node *temp = head;

            for (int i = 1; i < pos && temp != NULL; i++)
            {
                temp = temp->next;
            }

            if (temp == NULL)
            {
                cout<<"\n Position out of range.\n";
                return;
            }

            temp->token = new_token;

            cout<<"\n Token updated at position "<<pos<<" to "<<new_token<<".\n";
        }

        // Function to cancel token from the start
        
        void cancel_from_start()
        {
            if (head == NULL)
            {
                cout<<"\n Queue is empty.\n";
                return;
            }

            Node *temp = head;
            head = head->next;

            if (head == NULL)
            {
                tail = NULL;
            }

            cout<<"\n Token "<<temp->token<<" cancelled from start.\n";
            delete temp;
        }

        // Function to cancel token from the end
        
        void cancel_from_end()
        {
            if (head == NULL)
            {
                cout<<"\n Queue is empty.\n";
                return;
            }

            if (head == tail)
            {
                cout<<"\n Token " <<head->token<<" cancelled from end.\n";
                delete head;
                head = tail = NULL;
                return;
            }

            Node *temp = head;

            while (temp->next != tail)
            {
                temp = temp->next;
            }

            cout<<"\n Token "<<tail->token<<" cancelled from end.\n";
            delete tail;
            tail = temp;
            tail->next = NULL;
        }

        // Function to cancel token at a specific position
        
        void cancel_at_pos(int pos)
        {
            if (pos <= 0 || head == NULL)
            {
                cout<<"\n Invalid operation.\n";
                return;
            }

            if (pos == 1)
            {
                cancel_from_start();
                return;
            }

            Node *temp = head;

            for (int i = 1; i < pos - 1 && temp != NULL; i++)
            {
                temp = temp->next;
            }

            if (temp == NULL || temp->next == NULL)
            {
                cout<<"\n Position out of range.\n";
                return;
            }

            Node *del_node = temp->next;
            temp->next = del_node->next;

            if (del_node == tail)
            {
                tail = temp;
            }

            cout<<"\n Token " <<del_node->token<<" cancelled at position "<<pos<< ".\n";
            delete del_node;
        }

        // Function to search if a token exists
        
        void search(int token)
        {
            Node *temp = head;
            int pos = 1;

            while (temp != NULL)
            {
                if (temp->token == token)
                {
                    cout<<"\n Token "<<token<<" found at position "<<pos<<".\n";
                    return;
                }

                temp = temp->next;
                pos++;
            }

            cout<<"\n Token "<<token<<"not found in queue.\n";
        }

        // Function to display all tokens
        
        void display()
        {
            if (head == NULL)
            {
                cout<<"\n Queue is empty.\n";
                return;
            }

            cout<<"\n Current Queue: ";

            Node *temp = head;

            while (temp != NULL)
            {
                cout<<temp->token<<" ";
                temp=temp->next;
            }

            cout<<endl;
        }

        // Function to reverse the queue
        
        void reverse()
        {
            if (head == NULL)
            {
                cout<<"\n Queue is empty.\n";
                return;
            }

            Node *prev = NULL;
            Node *current = head;
            Node *next_node = NULL;
            tail = head;

            while (current != NULL)
            {
                next_node = current->next;
                current->next = prev;
                prev = current;
                current = next_node;
            }

            head = prev;

            cout<<"\n Queue has been reversed.\n";
        }

        // Destructor to free memory
        
        ~Queue_Management()
        {
            Node *temp;

            while (head != NULL)
            {
                temp = head;
                head = head->next;
                delete temp;
            }
        }
};

// Main function with menu

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
    Queue_Management qm;
    
    int choice, token, pos;

    do
    {
        cout<<"\n\n--- University Canteen Queue Management --- "<<endl<<endl;
        cout<<"1. Join normally "<<endl;
        cout<<"2. Join at front (priority) "<<endl;
        cout<<"3. Take token at specific position "<<endl;
        cout<<"4. Update token at position "<<endl;
        cout<<"5. Cancel from start "<<endl;
        cout<<"6. Cancel from end "<<endl;
        cout<<"7. Cancel at specific position "<<endl;
        cout<<"8. Search token "<<endl;
        cout<<"9. Display queue "<<endl;
        cout<<"10. Reverse queue "<<endl;
        cout<<"11. Exit "<<endl;
        cout<<"\nEnter your choice: ";
        cin>>choice;

        switch (choice)
        {
            case 1:
                cout<<" Enter token: ";
                cin>>token;
                qm.join_normal(token);
                break;

            case 2:
                cout<<"Enter token: ";
                cin>>token;
                qm.join_priority(token);
                break;

            case 3:
                cout<<"Enter position: ";
                cin>>pos;
                cout<<"Enter token: ";
                cin>>token;
                qm.insert_at_pos(pos, token);
                break;

            case 4:
                cout<<"Enter position: ";
                cin>>pos;
                cout<<"Enter new token: ";
                cin>>token;
                qm.update_at_pos(pos, token);
                break;

            case 5:
                qm.cancel_from_start();
                break;

            case 6:
                qm.cancel_from_end();
                break;

            case 7:
                cout<<"Enter position: ";
                cin>>pos;
                qm.cancel_at_pos(pos);
                break;

            case 8:
                cout<<"Enter token to search: ";
                cin>>token;
                qm.search(token);
                break;

            case 9:
                qm.display();
                break;

            case 10:
                qm.reverse();
                break;

            case 11:
                cout<<"\n Exiting system... "<<endl;
                break;

            default:
                cout<<"\n Invalid choice. "<<endl;
        }
    }
    while (choice!=11);

    return 0;
}
