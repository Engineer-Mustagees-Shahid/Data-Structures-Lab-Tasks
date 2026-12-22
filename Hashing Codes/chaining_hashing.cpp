#include<iostream>

using namespace std;

class Hash_Node
{
	public:
		
		int value;
		Hash_Node *next;
		
		Hash_Node(int v)
		{
			value = v;
			next = nullptr;
		}
};

class Hash_Chaining
{
	private:
		
		static const int table_size = 10;
		Hash_Node *table[table_size];
		
	public:
		
		Hash_Chaining()
		{
			for(int i = 0; i < table_size; i++)
			{
				table[i] = nullptr;
			}
		}
		
		int Hash(int value)
		{
			return value % table_size;
		}
		
		// INSERT
		void insert(int value)
		{
			int index = Hash(value);
			
			Hash_Node *new_node = new Hash_Node(value);
			new_node->next = table[index];
			table[index] = new_node;
			
			cout << "\n Value " << value << " inserted at index " << index << endl;
		}
		
		// SEARCH
		void search(int value)
		{
			int index = Hash(value);
			Hash_Node *current = table[index];
			
			while(current != nullptr)
			{
				if(current->value == value)
				{
					cout << "\n Value FOUND at index " << index << endl;
					return;
				}
				current = current->next;
			}
			
			cout << "\n Value NOT FOUND " << endl;
		}
		
		// DELETE
		void deletion(int value)
		{
			int index = Hash(value);
			Hash_Node *current = table[index];
			Hash_Node *prev = nullptr;
			
			while(current != nullptr)
			{
				if(current->value == value)
				{
					if(prev == nullptr)
					{
						table[index] = current->next;
					}
					else
					{
						prev->next = current->next;
					}
					
					delete current;
					cout << "\n Value deleted from index " << index << endl;
					return;
				}
				
				prev = current;
				current = current->next;
			}
			
			cout << "\n Value NOT FOUND " << endl;
		}
		
		// PRINT
		void print_table()
		{
			cout << "\n Hash Table Contents:\n";
			
			for(int i = 0; i < table_size; i++)
			{
				cout << "Index " << i << " : ";
				Hash_Node *current = table[i];
				
				if(current == nullptr)
				{
					cout << "Empty";
				}
				
				while(current != nullptr)
				{
					cout << current->value;
					if(current->next != nullptr)
						cout << " -> ";
						
					current = current->next;
				}
				cout << endl;
			}
		}
};

int main()
{
	Hash_Chaining h1;
	
	h1.insert(20);
	h1.insert(85);
	h1.insert(50);
	h1.insert(95);
	
	h1.print_table();
	
	h1.search(50);
	h1.search(100);
	
	h1.deletion(85);
	
	h1.print_table();
	
	return 0;
}
