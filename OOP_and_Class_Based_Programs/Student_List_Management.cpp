#include<iostream>

using namespace std;

class student_list{
	
	private:
		
		int *students;     // pointer to array of student Ids
        int capacity;      // maximum size of the list
        int size;          // current number of students
        
    public:
    	
    	 // Constructor
    	    
        student_list(int cap=100)
	{
        capacity=cap;
        size=0;
        students=new int[capacity];
    }
    	
    // Destructor
    
    ~student_list()
	{
        delete[] students;
    }

    // createList for reset everything
    
    void create_list()
	{
        size=0;
        cout<<"\n New student enrollment list created. "<<endl;
    }

    // copy function for copy into another list
    
    void copy(student_list &dest)
	{
        dest.size=size;
        
        for (int i =0; i<size; i++)
		{
            *(dest.students+i)= *(students+i);
        }
        cout<<"\n Student list copied successfully. "<<endl;
    }

    // function clear to remove all
    
    void clear()
	{
        size=0;
        cout<<"\n All students removed. List is empty. "<<endl;
    }

    // Function to insert element at end
    
    void insert(int id)
	{
        if(is_full())
		{
            cout<<"\n List is full. Cannot insert. "<<endl;
            return;
        }
        
        *(students+size)=id;
        size++;
        cout<<"\n Student " <<id<<" inserted at end. "<<endl;
    }

    // Function to insert at position
    
    void insert(int id,int pos)
	{
        if(is_full())
		{
            cout<<"\n List is full. Cannot insert. "<<endl;
            return;
        }
        
        if(pos<0 || pos>size)
		{
            cout<<"\n Invalid position. "<<endl;
            return;
        }
        
        for(int i=size; i>pos; i--)
		{
            *(students+i) = *(students+(i-1));
        }
        
        *(students+pos)=id;
        size++;
        
        cout<<"\n Student "<<id<<" inserted at position "<<pos<<"."<<endl;
    }

    // Function to remove element at position
    
    void remove(int pos)
	{
        if(is_empty())
		{
            cout<<"\n List is empty. Nothing to remove. "<<endl;
            return;
        }
        
        if(pos<0 || pos>=size)
		{
            cout<<"\n Invalid position. "<<endl;
            return;
        }
        
        cout<<"\n Student "<<*(students+pos)<<" removed."<<endl;
        
        for (int i=pos; i<size-1; i++)
		{
            *(students+i)=*(students+(i+1));
        }
        
        size--;
    }

    // Function to get element at specific position.
    
    int get(int pos)
	{
        if(pos<0 || pos>=size)
		{
            cout<<"\n Invalid position. "<<endl;
            return -1;
        }
        
        return *(students+pos);
    }

    // Function to update the element at position.
    
    void update(int id,int pos)
	{
        if(pos<0 || pos>=size)
		{
            cout<<"\n Invalid position. "<<endl;
            return;
        }
        
        *(students+pos)=id;
        
        cout<<"\n Student at position "<<pos<< " updated to "<<id<<"."<<endl;
    }

    // Function to find a student.
    
    void find(int id)
	{
        for(int i=0; i<size; i++)
		{
            if(*(students+i)==id)
			{
                cout<<"\n Student "<<id<<" found at position "<<i<<"."<<endl;
                return;
            }
        }
        cout<<"\n Student "<<id<<" not found. "<<endl;
    }

    // Function to find length
    
    int length()
	{
        return size;
    }

    // Function to print list
    
    void print_list()
	{
        if(is_empty())
		{
            cout<<"\n List is empty. "<<endl;
            return;
        }
        
        cout<<"\n Student List: ";
        
        for(int i=0; i <size; i++)
		{
            cout<<*(students+i)<<" ";
        }
        cout<<endl;
    }

    //Function to  reverse list.
    void reverse_list()
	{
        for(int i=0; i<size/2; i++)
		{
            int temp= *(students+i);
            *(students+i)= *(students +(size-1-i));
            *(students+(size-1-i))=temp;
        }
        cout<<"\n List is reversed. "<<endl;
    }

    // Function to sort ascending.
    void sorting()
	{
        for(int i=0; i<size-1; i++)
		{
            for (int j=0; j<size-i-1; j++)
			{
                if(*(students+j)>*(students+j+1))
				{
                    int temp=*(students+j);
                    *(students+j)=*(students+j+1);
                    *(students+j+1)=temp;
                }
            }
        }
        cout<<"\n List is now sorted in ascending order. "<<endl;
    }

    // Function to check list is Full.
    
    bool is_full()
	{
        return size==capacity;
    }

    // Function to check list is Empty.
    
    bool is_empty()
	{
        return size==0;
    }
    
};

// Main Body.

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
    student_list list;
    student_list backup;

    int choice,id,pos;

    do {
    	
        cout<<"\n\t\t\t\t\t --- Student Enrollment Menu ---"<<endl;
        cout<<" 1. Create List "<<endl;
        cout<<" 2. Insert Student (end) "<<endl;
        cout<<" 3. Insert Student (position) "<<endl;
        cout<<" 4. Remove Student "<<endl;
        cout<<" 5. Get Student by Position "<<endl;
        cout<<" 6. Update Student ID "<<endl;
        cout<<" 7. Find Student "<<endl;
        cout<<" 8. Length of List "<<endl;
        cout<<" 9. Print List "<<endl;
        cout<<" 10. Reverse List "<<endl;
        cout<<" 11. Sort List "<<endl;
        cout<<" 12. Check if Full "<<endl;
        cout<<" 13. Check if Empty "<<endl;
        cout<<" 14. Copy List (backup) "<<endl;
        cout<<" 15. Clear List "<<endl;
        cout<<" 0. Exit\n";
        cout<<"\n Enter choice: ";
        cin>>choice;

        switch(choice)
		{
			
        case 1:
            list.create_list();
            break;
            
        case 2:
            cout<<"\n Enter Student ID : ";
            cin>>id;
            list.insert(id);
            break;
            
        case 3:
            cout<<"\n Enter Student ID : ";
            cin>>id;
            cout<<"\n Enter Position: ";
            cin>>pos;
            list.insert(id,pos);
            break;
            
        case 4:
            cout<<"\n Enter Position to remove: ";
            cin>>pos;
            list.remove(pos);
            break;
            
        case 5:
            cout<<"\n Enter Position: ";
            cin>>pos;
            id=list.get(pos);
            if(id!=-1)
			{
				cout<<" Student at position "<<pos<<" : "<<id<<endl;
			} 
            break;
            
        case 6:
            cout<<"\n Enter new Student ID: ";
            cin>>id;
            cout<<"\n Enter Position: ";
            cin>>pos;
            list.update(id,pos);
            break;
            
        case 7:
            cout<<"\n Enter Student ID to find: ";
            cin>>id;
            list.find(id);
            break;
            
        case 8:
            cout<<"\n Number of students: "<<list.length()<<endl;
            break;
            
        case 9:
            list.print_list();
            break;
            
        case 10:
            list.reverse_list();
            break;
            
        case 11:
            list.sorting();
            break;
            
        case 12:
            cout<<(list.is_full()? "List is Full." : "List is not Full.")<<endl;
            break;
            
        case 13:
            cout<<(list.is_empty() ? "List is Empty." : "List is not Empty.")<<endl;
            break;
            
        case 14:
            list.copy(backup);
            cout<<"\n Backup List: " ;
            backup.print_list();
            break;
            
        case 15:
            list.clear();
            break;
            
        case 0:
            cout<<"\n Exiting program... "<<endl;
            break;
            
        default:
            cout<<" Invalid choice. "<<endl;
        }
        
    }while(choice!=0);

    return 0;
}
