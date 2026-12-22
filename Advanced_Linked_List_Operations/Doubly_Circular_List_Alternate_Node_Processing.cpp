#include<iostream>
using namespace std;

// Node structure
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

// Circular Doubly Linked List

class Doubly_Circular_List
{
    private:
        Node *head;

    public:
        Doubly_Circular_List()
        {
            head = nullptr;
        }

        // Insert at end
        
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

        // Display list
        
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

        //  Extract alternate nodes
        
        Node *extract_alternate()
        {
            if(head == nullptr || head->next == head)
            {
                return nullptr;
            }

            Node *extracted_head = nullptr;
            Node *extracted_tail = nullptr;

            Node *curr = head->next;
            bool pick = true;

            while(curr != head)
            {
                Node *next_node = curr->next;

                if(pick)
                {
                    // detach curr from main list
                    
                    curr->prev->next = curr->next;
                    curr->next->prev = curr->prev;

                    // add to extracted list
                    
                    if(extracted_head == nullptr)
                    {
                        extracted_head = curr;
                        extracted_tail = curr;
                        curr->next = curr;
                        curr->prev = curr;
                    }
                    else
                    {
                        extracted_tail->next = curr;
                        curr->prev = extracted_tail;
                        curr->next = extracted_head;
                        extracted_head->prev = curr;
                        extracted_tail = curr;
                    }
                }

                curr = next_node;
                pick = !pick;
            }

            return extracted_head;
        }

        //  Reverse a circular doubly linked list
        
        Node *reverse_list(Node *node_head)
        {
            if(node_head == nullptr || node_head->next == node_head)
            {
                return node_head;
            }

            Node *curr = node_head;
            do
            {
                Node *temp = curr->next;
                curr->next = curr->prev;
                curr->prev = temp;
                curr = temp;
            } while(curr != node_head);

            return node_head->prev; // new head
        }

        //  Append extracted list to end of original
        
        void append_list(Node *other_head)
        {
            if(other_head == nullptr)
            {
                return;
            }

            if(head == nullptr)
            {
                head = other_head;
                return;
            }

            Node *tail1 = head->prev;
            Node *tail2 = other_head->prev;

            tail1->next = other_head;
            other_head->prev = tail1;
            tail2->next = head;
            head->prev = tail2;
        }

        // Full operation: extract  reverse  append
        
        void process()
        {
            Node *extracted_head = extract_alternate();

            extracted_head = reverse_list(extracted_head);

            append_list(extracted_head);
        }
};

// Main

int main()
{
    cout<<"\n\n\t\t\t\t\t Name : M.Mustagees Shahid"<<endl<<endl;
    cout<<"\n\t\t\t\t\t Reg NO : 24P-3052"<<endl<<endl<<endl;
		
    Doubly_Circular_List list;

    list.insert_end(10);
    list.insert_end(4);
    list.insert_end(9);
    list.insert_end(1);
    list.insert_end(3);
    list.insert_end(5);
    list.insert_end(9);
    list.insert_end(4);

    cout<<"Original List:"<<endl;
    list.display();

    list.process();

    cout<<"Final List:"<<endl;
    list.display();

    return 0;
}
