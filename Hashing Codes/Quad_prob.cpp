#include<iostream>

using namespace std;

class Quad_Hashing{
	
	private:
		
		static const int table_size=26;
		int *table;
		
	public:
		
		Quad_Hashing()
		{
			table = new  int [table_size];
			
			for(int i=0; i<table_size; i++)
			{
				table[i]=-1;
			}
		}
		
		~Quad_Hashing()
		{
			delete[] table;
		}
		
		int Hash(int value)
		{
			return (value%table_size);
		}
		
		void insert(int value)
		{
			int index=Hash(value);
			
			for(int i=0; i<table_size; i++)
			{
				int prob_index=(index+i*i)%table_size;
				
				if(table[prob_index]==-1 || table[prob_index]==-2)
				{
					table[prob_index]=value;
					cout<<"\n The Value is Inserted. "<<endl;
					return;
				}
			}
			cout<<"\n The Table is Complete. "<<endl;
		}
		
		void deletion(int value)
		{
			int index=Hash(value);
			
			for(int i=0; i<table_size; i++)
			{
				int prob_index=(index+i*i)%table_size;
				
				if(table[prob_index]==value)
				{
					table[prob_index]=-2;
					return;
				}
				if(table[prob_index]==-1)
				{
					break;
				}
			}
			cout<<"\n Value is not found. "<<endl;
		}
		
		void print_table()
		{
			cout<<"\n table Content is : ";
			for(int i=0; i<table_size; i++)
			{
				if(table[i]==-2)
				{
					cout<<"\n deletion Slot "<<endl;
				}
				else if(table[i]==-1)
				{
					cout<<"\n Empty Slot "<<endl;
				}
				else
				{
					cout<<table[i]<<endl;
				}
			}
		}
		
		bool search(int value)	
		{
			int index=Hash(value);
			
			for(int i=0; i<table_size; i++)
			{
				int prob_index=(index+i*i)%table_size;
				
				if(table[prob_index]==value)
				{
					cout<<"\n found"<<endl;
					return true;
				}
				else if(table[prob_index]==-1)
				{
					break;
				}
			}
			return false;
		}
};

int main()
{
	Quad_Hashing h1;
	h1.insert(20);
	h1.insert(85);
	h1.insert(50);
	
	h1.print_table();
	
	h1.deletion(85);
	
	h1.print_table();
	
	h1.search(50);
	
	return 0;
}