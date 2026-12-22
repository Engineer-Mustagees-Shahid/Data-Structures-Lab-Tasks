#include<iostream>

using namespace std;

class node{   // For making node of Doubly Linked List
    public:
        int data;
        node *prev;
        node *next;

        node(int val)
        {
            data = val;
            prev = nullptr;
            next = nullptr;
        }
};

class Doubly_list{
    private:
        node *head;
        node *tail;
        node *current;

    public:
        Doubly_list()
        {
            head = tail = current = nullptr;
        }

        // Append data into Doubly Linked List
        void append(int val)
        {
            node *new_node = new node(val);

            if(head == nullptr)
            {
                head = tail = new_node;
            }
            else
            {
                tail->next = new_node;
                new_node->prev = tail;
                tail = new_node;
            }
        }

        // Rearrange evens first, then odds
        
        void rearrange()
        {
            if(head == nullptr) return;

            node *even_head = nullptr, *even_tail = nullptr;
            node *odd_head = nullptr, *odd_tail = nullptr;

            current = head;

            while(current != nullptr)
            {
                node *next_node = current->next;

                current->prev = current->next = nullptr;

                if(current->data % 2 == 0)   // Even
                {
                    if(even_head == nullptr)
                    {
                        even_head = even_tail = current;
                    }
                    else
                    {
                        even_tail->next = current;
                        current->prev = even_tail;
                        even_tail = current;
                    }
                }
                else   // Odd
                {
                    if(odd_head == nullptr)
                    {
                        odd_head = odd_tail = current;
                    }
                    else
                    {
                        odd_tail->next = current;
                        current->prev = odd_tail;
                        odd_tail = current;
                    }
                }

                current = next_node;
            }

            // Merge even and odd lists
            
            if(even_head == nullptr)   // Only odds
            {
                head = odd_head;
                tail = odd_tail;
            }
            else if(odd_head == nullptr)   // Only evens
            {
                head = even_head;
                tail = even_tail;
            }
            else   // Both present
            {
                even_tail->next = odd_head;
                odd_head->prev = even_tail;
                head = even_head;
                tail = odd_tail;
            }
        }

        // Display the list
        
        void display()
        {
            if(head == nullptr)
            {
                cout<<"\nList is Empty."<<endl;
                return;
            }

            cout<<"\nDoubly Linked List is : ";

            current = head;
            
            while(current != nullptr)
            {
                cout<<current->data<<"->";
                
                if(current->next != nullptr)
				{
					cout<<" ";
				}
                current = current->next;
            }
            cout<<"NULL->"<<endl;
        }
        
        // Destructor

        ~Doubly_list()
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

    Doubly_list dl;

    int size;
    cout<<"Enter size of list: ";
    cin>>size;

    cout<<"\nEnter "<<size<<" elements : ";
    
    for(int i=0; i<size; i++)
    {
        int val;
        cin>>val;
        dl.append(val);
    }

    cout<<"\nBefore Rearranging: "<<endl;
    dl.display();

    dl.rearrange();

    cout<<"\nAfter Rearranging: "<<endl;
    dl.display();

    return 0;
}
