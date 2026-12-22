#include<iostream>

using namespace std;

class stack{
	
	private:
		
		int top;
		int size;
		int *arr;
	
	public:
		
		stack(int size)
		{
			this->size=size;
			top=-1;
			arr=new int[size];
		}
		
		bool is_Full()
		{
			return top==size-1;
		}
		
		bool is_Empty()
		{
			return top==-1;
		}
		
		//--------------- Push Operation ---------------
		
		void push(int id)
		{
			if(is_Full())
			{
				cout<<"\n Stack is already full. "<<endl;
				return ;
			}
			
			arr[++top]=id;
		}
		
		//--------------- Pop Operation ---------------
		
		int pop()
		{
			if(is_Empty())
			{
				cout<<"\n The Stack is Empty. "<<endl;
				return -1;
			}
			
			return arr[top--] ;
		}
		
		//--------------- Peak returning ---------------
		
		int peak()
		{
			if(is_Empty())
			{
				cout<<"\n The Stack is Empty. "<<endl;
				return -1;
			}
			
			return arr[top];
		}
		
		//--------------- Display all elements in the stack ---------------
		
		void display()
		{
			for(int i=top; i>=0; i--)
			{
				cout<<arr[i]<<endl;
			}
			
		}
		
		// Destructor
		
		~stack()
		{
			delete [] arr;
		}
		
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
		
	int size;
	cout<<"\n Enter the size of the Stack: ";
	cin>>size;
	
	stack A(size);
	stack B(size);
	int id;
	
	cout<<"\n Pushing elements in the Stack : ";
	
	//----------- Pushing Elements in the stack  -----------
	
	for(int i=0; i<size; i++)
	{
		cin>>id;
		A.push(id);
	}
	
	cout<<"\n Original Stack A : "<<endl;
	
	A.display();
	
	// Transfering elements in the Stack B
	
	while(!A.is_Empty())
	{
        int temp=A.pop();
        B.push(temp);
    }

    cout<<"\n After transfer: "<<endl;
    cout<<"\n Stack A: "<<endl;
    A.display();
    cout <<"\n Stack B: "<<endl;
    B.display();
    
    return 0;  
}
