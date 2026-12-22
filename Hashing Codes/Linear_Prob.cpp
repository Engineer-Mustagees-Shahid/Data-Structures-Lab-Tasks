#include<iostream>

using namespace std;

class Hashing{
	
	private:
		
		static const int table_size=26;          // Const declare Table Size.
		int *table;
		
	
	public:
		
		Hashing()                                 // Constructor
		{
			table= new int [table_size];         // Dynamically allocated.
			
			for(int i=0; i<table_size; i++)     // Initially set as -1 shows empty.
			{
				table[i]=-1;
			}
		}
		
		~Hashing()
		{
			delete [] table;
		}
		
		int Hash(int val)
		{
			return (val%table_size);
		}
		
		void insert(int value)
		{
			int index=Hash(value);
			
			for(int i=0; i<table_size;i++)
			{
				int linear_prob=(index+i)%table_size;
				
				if(table[linear_prob]==-1 || table[linear_prob]==-2)
				{
					table[linear_prob]=value;
					cout<<"\n Value is inserted in Table Successfully. "<<endl;
					return;
				}
			}
			cout<<"\n The Table is Complete."<<endl;	
		}
		
		
		void deletion(int value)
		{
			int index=Hash(value);
			
			for(int i=0; i<table_size; i++)
			{
				int linear_prob=(index+i)%table_size;
				
				if(table[linear_prob]==value)
				{
					table[linear_prob]=-2;
					cout<<"\n The Value at index "<<linear_prob<< " is deleted. "<<endl;
				    return;                  // For ensure value is Delete.
				}
				
				if(table[linear_prob]==-1)
				{
					break;
				}
			}
			cout<<"\n The Value is not Found !"<<endl;
		}
		
		
		void print_table()
		{
			cout<<"\n Table Contents is :"<<endl;
			
			for(int i=0; i<table_size; i++)
			{
				if(table[i]==-1)
				{
					cout<<"\n Empty Slot at "<<i<<endl;
				}
				else if(table[i]==-2)
				{
					cout<<"\n Deleted Slot at "<<i<<endl;
				}
				else
				{
					cout<<"\n\t"<<table[i]<<endl;
				}
			}
		}
};

int main()
{
	Hashing h1;
	h1.insert(20);
	h1.insert(85);
	h1.insert(50);
	
	h1.print_table();
	
	h1.deletion(85);
	
	h1.print_table();
	
	return 0;
}