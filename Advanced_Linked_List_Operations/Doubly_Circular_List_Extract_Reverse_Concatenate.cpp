#include<iostream>

using namespace std;

// Node structure for doubly circular linked list

class Node
{
    public:
        int data;
        Node *next;
        Node *prev;

        Node(int val)
        {
            data = val;
            next = nullptr;
            prev = nullptr;
        }
};

// Doubly Circular Linked List class

class Doubly_Circular_List
{
    private:
        Node *head;

    public:
        Doubly_Circular_List()
        {
            head = nullptr;
        }

        // Insert node at end
        
        void insert_end(int val)
        {
            Node *new_node = new Node(val);

            if(head == nullptr)
            {
                head = new_node;
                head->next = head;
                head->prev = head;
                return;
            }

            Node *tail = head->prev;
            tail->next = new_node;
            new_node->prev = tail;
            new_node->next = head;
            head->prev = new_node;
        }

        // Display the list
        
        void display()
        {
            if(head == nullptr)
            {
                cout<<"List is empty"<<endl;
                return;
            }

            Node *temp = head;
            do
            {
                cout<<temp->data<<" ";
                temp = temp->next;
            } while(temp != head);

            cout<<"(back to "<<head->data<<")"<<endl;
        }

        // Concatenate two doubly circular linked lists
        
        void concatenate(Doubly_Circular_List& other)
        {
            if(this->head == nullptr)
            {
                this->head = other.head;
                return;
            }

            if(other.head == nullptr)
            {
                return;
            }

            Node *tail1 = this->head->prev;
            Node *tail2 = other.head->prev;

            tail1->next = other.head;
            other.head->prev = tail1;
            tail2->next = this->head;
            this->head->prev = tail2;
        }

        // Extract alternate nodes starting from 2nd
        
        Doubly_Circular_List extract_alternate()
        {
            Doubly_Circular_List extracted;

            if(head == nullptr || head->next == head)
            {
                return extracted;
            }

            Node *curr = head->next;
            bool pick = true;

            while(curr != head)
            {
                Node *next_node = curr->next;

                if(pick)
                {
                    extracted.insert_end(curr->data);

                    curr->prev->next = curr->next;
                    curr->next->prev = curr->prev;
                }

                curr = next_node;
                pick = !pick;
            }

            return extracted;
        }

        // Reverse the list
        
        void reverse()
        {
            if(head == nullptr || head->next == head)
            {
                return;
            }

            Node *curr = head;
            do
            {
                Node *temp = curr->next;
                curr->next = curr->prev;
                curr->prev = temp;
                curr = temp;
            } while(curr != head);

            head = head->prev;
        }
};

// Main function

int main()
{
	
    cout<<"\n\n\t\t\t\t\t Name : M.Mustagees Shahid"<<endl<<endl;
    cout<<"\n\t\t\t\t\t Reg NO : 24P-3052"<<endl<<endl<<endl;
		
    Doubly_Circular_List list;

    // Example input
    
    list.insert_end(10);
    list.insert_end(4);
    list.insert_end(9);
    list.insert_end(1);
    list.insert_end(3);
    list.insert_end(5);
    list.insert_end(9);
    list.insert_end(4);

    cout<<"\nOriginal List:"<<endl;
    list.display();

    //  Extract alternate nodes
    
    Doubly_Circular_List extracted = list.extract_alternate();

    cout<<"After extracting alternate nodes:"<<endl;
    list.display();

    cout<<"Extracted List:"<<endl;
    extracted.display();

    //  Reverse extracted list
    
    extracted.reverse();

    cout<<"Reversed Extracted List:"<<endl;
    extracted.display();

    //  Append to end of original list
    
    list.concatenate(extracted);

    cout<<"Final List:"<<endl;
    list.display();

    return 0;
}
