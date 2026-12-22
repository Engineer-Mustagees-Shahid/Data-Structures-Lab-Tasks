#include <iostream>
using namespace std;

class Hash_Node{
	
    public:
            string word;
            Hash_Node *next;

            Hash_Node(string w)
	        {
                word=w;
                next=nullptr;
            }
};

class Hash_Table{
	
    public:
    	
    	static const int table_size =100;
        Hash_Node *table[table_size];

    int hash_function(const string &key)
	{
        int sum=0;
        for (char c : key)
        {
        	sum += (int)c;
		} 
        return (sum%table_size);
    }

    Hash_Table()
	{
        for (int i=0; i<table_size; i++)
        {
        	table[i]=nullptr;
		}    
    }

    ~Hash_Table()
	{
        for(int i=0; i<table_size; i++)
		{
            Hash_Node *current=table[i];
            while (current!=nullptr)
			{
                Hash_Node *temp=current;
                current=current->next;
                delete temp;
            }
        }
    }
    
    void Add_Record(const string &word)
	{
        int index=hash_function(word);
        Hash_Node *new_node=new Hash_Node(word);
        new_node->next=table[index];
        table[index]=new_node;
    }

    void Word_Search(const string &word)
	{
        int index=hash_function(word);
        Hash_Node *current=table[index];

        while (current!=nullptr)
		{
            if (current->word==word)
			{
                cout<<" Search key "<<word<<": FOUND "<<endl;
                return;
            }
            current=current->next;
        }
        cout<<" Search key "<<word<<": NOT FOUND "<<endl;
    }

    void Print_Dictionary()
	{
        for (int i=0; i<table_size; i++)
		{
            if (table[i]!=nullptr)
			{
                cout<<"index "<<i<<": ";
                Hash_Node *current=table[i];
                while (current!=nullptr)
				{
                    cout<<current->word;
                    if (current->next!=nullptr)
                    {
                    	cout<< ", ";
					}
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
	
    Hash_Table dict;

    dict.Add_Record("AB");
    dict.Add_Record("FASTNU");
    dict.Add_Record("CD");
    dict.Add_Record("CS");

    dict.Word_Search("AB");
    dict.Word_Search("EE");

    cout << endl;
    dict.Print_Dictionary();

    return 0;
}
