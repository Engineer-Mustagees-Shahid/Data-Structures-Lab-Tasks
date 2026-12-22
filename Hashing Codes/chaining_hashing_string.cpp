#include<iostream>

using namespace std;

class Hash_Node{
	
	public:
		
		char index;
		string value;
		Hash_Node *next;
	
	
		
		Hash_Node(char in, const string &value)
		{
			index=in;
			this->value=value;
			next=nullptr;
		}
};

class Chaining_Hashing{
	
	private:
		
		static const int table_size=26;
		Hash_Node *table[table_size];
		
	public:
		
		Chaining_Hashing()
		{
			for(int i=0; i<table_size; i++)
			{
				table[i]=nullptr;
			}
		}
		
		~Chaining_Hashing()
		{
			for(int i=0;i<table_size; i++)
			{
				Hash_Node *current=table[i];
				while(current!=nullptr)
				{
					Hash_Node *temp=current;
					current=current->next;
					delete temp;
				}
			}
			
		}
		
	    int Hash(char alpha)
	    {
	    	return (alpha-'A')%table_size;
		}
		
		void insert(char alphabet, const string &value)
		{
			int index=Hash(alphabet);
			Hash_Node *new_node= new Hash_Node(alphabet,value);
			new_node->next=table[index];
			table[index]=new_node;
		}
		
	void deletion(const string &value)
	{
			int index=Hash(value[0]);
			Hash_Node *current=table[index];
			Hash_Node *prev=nullptr;
			
			while(current!=nullptr)
			{
				if(current->value==value)
				{
					if(prev==nullptr)
					{
						table[index]=current->next;
					}
					else
					{
						prev->next=current->next;
					}
					delete current;
					cout<<"\n The value is deleted. "<<endl;
					return;
				}
				prev=current;
				current=current->next;
			}
			cout<<"\n Value not found."<<endl;
	}
	
	bool searching(const string &value)
	{
		int index=Hash(value[0]);
		
		Hash_Node *current=table[index];
		
		while(current!=nullptr)
		{
			if(current->value==value)
			{
				cout<<"\n Found. "<<endl;
				return true;
			}
			current=current->next;
		}
		cout<<"\n Not found."<<endl;
		return false;
	}
	
	void print()
	{
		for(int i=0; i<table_size; i++)
		{
			Hash_Node *current=table[i];
			if(current==nullptr)
			{
				cout<<"\n Empty Slot."<<endl;
			}
			while(current!=nullptr)
			{
				cout<<current->value<<" -> ";
				current=current->next;
			}
			cout<<endl;
		}
		
	}
};

int main()
{
	Chaining_Hashing h1;
	h1.insert('A',"Ali");
	h1.insert('A',"Ahmad");
	h1.insert('A',"Anas");
	
	h1.print();
	
	h1.deletion("Ahmad");
	
	h1.print();
	
	h1.searching("Anas");
	
	return 0;
}