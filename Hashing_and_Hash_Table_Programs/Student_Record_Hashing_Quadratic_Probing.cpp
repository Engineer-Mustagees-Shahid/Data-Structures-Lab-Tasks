#include<iostream>
#include<cstring>

using namespace std;

class Student_Entry{
	
	public:
		
		int roll;
		char name[50];
		bool occupied;
		
		Student_Entry()
		{
			occupied=false;
		}
};

class Student_Hash_Table{
	
	public:
		
		static const int table_size=15;
		Student_Entry table[table_size];
		
		int hash_function(int roll)
		{
			return (roll%table_size);
		}
		
		bool insert_and_check(int roll, const char *name)
		{
			int index=hash_function(roll);
			int attempt=0;
			int newIndex;
			
			while(attempt<table_size)
			{
				newIndex=(index + attempt*attempt) % table_size;
				
				if(!table[newIndex].occupied)
				{
					table[newIndex].roll=roll;
					strcpy(table[newIndex].name,name);
					table[newIndex].occupied=true;
					
					cout<<"Record inserted at index "<<newIndex<<endl;
					return true;
				}
				
				attempt++;
			}
			
			cout<<"Hash table full! Cannot insert record."<<endl;
			return false;
		}
		
		bool search_and_check(int roll)
		{
			int index=hash_function(roll);
			int attempt=0;
			int newIndex;
			
			while(attempt < table_size)
			{
				newIndex=(index + attempt*attempt) % table_size;
				
				if(table[newIndex].occupied && table[newIndex].roll==roll)
				{
					cout<<"Record found: "<<table[newIndex].name<<endl;
					return true;
				}
				
				if(!table[newIndex].occupied)
					break;
				
				attempt++;
			}
			
			cout<<"Record not found"<<endl;
			return false;
		}
};

class Student_Manager{
	
	public:
		
		void run()
		{
			Student_Hash_Table sht;
			
			sht.insert_and_check(101,"Ali");
			sht.insert_and_check(116,"Ahmad");
			sht.insert_and_check(131,"Usman");
			sht.insert_and_check(146,"Abu Bakar");
			
			cout<<endl;
			
			sht.search_and_check(116);
			sht.search_and_check(200);
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	Student_Manager obj;
	obj.run();
	
	return 0;
}
