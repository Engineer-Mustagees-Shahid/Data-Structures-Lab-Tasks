#include<iostream>

using namespace std;

class Hash_Node{
	
	public:
		
		string value;
		char index;
		Hash_Node *next;
	
	Hash_Node(char in, const string &v)
	{
		index=in;
		value=v;
		next=nullptr;
	}
	
};

class Hash_Table{
	
	public:
		
		static const int table_size=26;
		Hash_Node *table[table_size];
		
		int hash_function(char val)
		{
			return ((val -'A')) % table_size;
		}
		
		Hash_Table()
		{
			for(int i=0; i<table_size; i++)
			{
				table[i]=nullptr;
			}
		}
		
		~Hash_Table()
		{
			for(int i=0; i<table_size; i++)
			{
				Hash_Node *current=table[i];
				while(current!=NULL)
				{
					Hash_Node *temp=current;
					current=current->next;
					delete temp;
				}
			}
		}
		
		void insert(char key, const string &value)
		{
			int index=hash_function(key);
			Hash_Node *new_node= new Hash_Node(key,value);
			new_node->next=table[index];
			table[index]=new_node;
		}
		
		void print_table()
		{
			for(int i=0; i<table_size; i++)
			{
				if(table[i]!=nullptr)
				{
					cout<<"\n Bucket "<<i<<" ";
					Hash_Node *current=table[i];
					while(current!=nullptr)
					{
						cout<<"("<<current->index<<","<<current->value<<") ";
						current=current->next;
					}
					cout<<endl;
				}
			}
		}
		
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	Hash_Table myhash;
	
	myhash.insert('A',"aaaa");
	myhash.insert('B',"bbbb");
	myhash.insert('C',"cccc");
	myhash.insert('A',"zzzz");
	
	myhash.print_table();
	
	return 0;
}