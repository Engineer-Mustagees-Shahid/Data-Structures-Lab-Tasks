#include<iostream>
#include<string>

using namespace std;

class Hash_Table{
	
	public:
		
		static const int table_size = 10;
		string table[table_size][10];
		int counts[table_size];
		
		Hash_Table()
		{
			for(int i = 0; i < table_size; i++)
			{
				counts[i] = 0;
			}
		}
		
		int hash_function(const string &key)
		{
			int sum = 0;
			
			for(int i = 0; i < key.length(); i++)
			{
				sum = sum + (int)key[i];
			}
			
			return sum % table_size;
		}
		
		void insert(const string &key)
		{
			int index = hash_function(key);
			
			table[index][counts[index]] = key;
			counts[index]++;
		}
		
		bool search(const string &key)
		{
			int index = hash_function(key);
			
			for(int i = 0; i < counts[index]; i++)
			{
				if(table[index][i] == key)
				{
					return true;
				}
			}
			
			return false;
		}
		
		void remove(const string &key)
		{
			int index = hash_function(key);
			
			for(int i = 0; i < counts[index]; i++)
			{
				if(table[index][i] == key)
				{
					// shift elements left
					for(int j = i; j < counts[index] - 1; j++)
					{
						table[index][j] = table[index][j+1];
					}
					
					counts[index]--;
					return;
				}
			}
		}
		
		void display()
		{
			for(int i = 0; i < table_size; i++)
			{
				if(counts[i] > 0)
				{
					cout << "\n Index " << i << " ";
					
					for(int j = 0; j < counts[i]; j++)
					{
						cout << table[i][j] << " ";
					}
					
					cout << endl;
				}
			}
		}
};

int main()
{
	cout << "\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid " << endl << endl;
	cout << "\n\t\t\t\t\t\t Reg NO : 24P-3052 " << endl << endl << endl;
		
	Hash_Table h;
	
	h.insert("AB");
	h.insert("CD");
	h.insert("EF");
	h.insert("BA");
	
	h.display();
	
	if(h.search("AB"))
	{
		cout << "\n AB Found";
	}
	else
	{
		cout << "\n AB Not Found";
	}
	
	h.remove("AB");
	
	cout << "\n\n After Deleting AB";
	h.display();
	
	return 0;
}
