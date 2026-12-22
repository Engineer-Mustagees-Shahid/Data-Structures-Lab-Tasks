#include<iostream>
#include<string>

using namespace std;

// Node class for Doubly Linked List

class Node
{
    public:
        string title;   // stores song title
        Node *prev;     // pointer to previous node
        Node *next;     // pointer to next node

        // Constructor
        
        Node(string val)
        {
            title = val;
            prev = NULL;
            next = NULL;
        }
};

// Playlist Manager class

class Playlist
{
    private:
        Node *head;   // first song
        Node *tail;   // last song
        Node *current;

    public:
        // Constructor
        Playlist()
        {
            head = tail = current = NULL;
        }

        // 1. Add song at end
        
        void add_at_end(string song)
        {
            Node *temp = new Node(song);

            if(head == NULL)   // empty list
            {
                head = tail = temp;
            }
            else
            {
                tail->next = temp;
                temp->prev = tail;
                tail = temp;
            }

            cout<<"\nSong added at end: "<<song<<endl;
        }

        // 2. Add song at beginning
        
        void add_at_beginning(string song)
        {
            Node *temp = new Node(song);

            if(head == NULL)   // empty list
            {
                head = tail = temp;
            }
            else
            {
                temp->next = head;
                head->prev = temp;
                head = temp;
            }

            cout<<"\nSong added at beginning: "<<song<<endl;
        }

        // 3. Insert at given position (1-based index)
        
        void insert_at_position(string song, int pos)
        {
            if(pos <= 0)
            {
                cout<<"\nInvalid position!"<<endl;
                return;
            }

            if(pos == 1)
            {
                add_at_beginning(song);
                return;
            }

            Node *temp = new Node(song);
            current = head;

            // Move to position - 1
            
            for(int i=1; i<pos-1 && current!=NULL; i++)
            {
                current = current->next;
            }

            if(current == NULL)   // position out of range
            {
                cout<<"\nPosition out of range!"<<endl;
                delete temp;
                return;
            }

            if(current->next == NULL)   // insert at end
            {
                add_at_end(song);
                delete temp;  // already inserted inside add_at_end
            }
            else
            {
                temp->next = current->next;
                temp->prev = current;
                current->next->prev = temp;
                current->next = temp;
                cout<<"\nSong inserted at position "<<pos<<": "<<song<<endl;
            }
        }

        // 4. Delete song by title
        
        void delete_song(string song)
        {
            if(head == NULL)
            {
                cout<<"\nPlaylist is empty."<<endl;
                return;
            }

            // If head needs to be deleted
            
            if(head->title == song)
            {
                Node *del = head;
                head = head->next;

                if(head != NULL)
                    head->prev = NULL;
                else
                    tail = NULL;  // list became empty

                delete del;
                cout<<"\nSong deleted: "<<song<<endl;
                return;
            }

            current = head;
            while(current != NULL && current->title != song)
            {
                current = current->next;
            }

            if(current == NULL)   // not found
            {
                cout<<"\nSong not found: "<<song<<endl;
                return;
            }

            // Deleting node in middle or tail
            
            if(current->next != NULL)
                current->next->prev = current->prev;
            else
                tail = current->prev;   // deleting tail

            current->prev->next = current->next;

            delete current;
            cout<<"\nSong deleted: "<<song<<endl;
        }

        // 5. Traverse forward
        
        void traverse_forward()
        {
            if(head == NULL)
            {
                cout<<"\nPlaylist is empty."<<endl;
                return;
            }

            cout<<"\nPlaylist (Forward): ";
            current = head;
            while(current != NULL)
            {
                cout<<current->title;
                if(current->next != NULL)
                    cout<<" ? ";
                current = current->next;
            }
            cout<<"NULL"<<endl;
        }

        // 6. Traverse backward
        
        void traverse_backward()
        {
            if(tail == NULL)
            {
                cout<<"\nPlaylist is empty."<<endl;
                return;
            }

            cout<<"\nPlaylist (Backward): ";
            current = tail;
            while(current != NULL)
            {
                cout<<current->title;
                if(current->prev != NULL)
                    cout<<" ";
                current = current->prev;
            }
            cout<<"NULL"<<endl;
        }

        // Destructor to free memory
        
        ~Playlist()
        {
            while(head != NULL)
            {
                Node *temp = head;
                head = head->next;
                delete temp;
            }
        }
};

// Main body
int main()
{
    cout<<"\n\n\t\t\t\t\t Name : M.Mustagees Shahid"<<endl<<endl;
    cout<<"\n\t\t\t\t\t Reg NO : 24P-3052"<<endl<<endl<<endl;

    Playlist pl;

    // Initial playlist
    
    pl.add_at_end("SongA");
    pl.add_at_end("SongB");
    pl.add_at_end("SongC");

    pl.traverse_forward();

    // Insert SongD at end
    
    pl.add_at_end("SongD");
    pl.traverse_forward();

    // Insert SongX at beginning
    
    pl.add_at_beginning("SongX");
    pl.traverse_forward();

    // Delete SongB
    
    pl.delete_song("SongB");
    pl.traverse_forward();

    // Insert at position
    
    pl.insert_at_position("SongY", 3);
    pl.traverse_forward();

    // Backward traversal
    
    pl.traverse_backward();

    return 0;
}
