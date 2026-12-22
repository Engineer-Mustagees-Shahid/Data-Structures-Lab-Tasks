#include<iostream>

using namespace std;

class Hash_Entry{
	
	public:
		
		int sum;
		int first;
		int second;
		bool occupied;
		
		Hash_Entry()
		{
			occupied=false;
		}
};

class Hash_Table{
	
	public:
		
		static const int table_size=100;
		Hash_Entry table[table_size];
		
		int hash_function(int value)
		{
			return value % table_size;
		}
		
		bool insert_and_check(int sum, int a, int b)
		{
			int index=hash_function(sum);
			
			while(table[index].occupied)
			{
				if(table[index].sum==sum)
				{
					if(table[index].first!=a && table[index].first!=b &&
					   table[index].second!=a && table[index].second!=b)
					{
						cout<<"("<<table[index].first<<","<<table[index].second<<") and (";
						cout<<a<<","<<b<<")"<<endl;
						return true;
					}
					else
					{
						return false;
					}
				}
				
				index=(index+1) % table_size;
			}
			
			table[index].sum=sum;
			table[index].first=a;
			table[index].second=b;
			table[index].occupied=true;
			
			return false;
		}
};

class Pair_Sum{
	
	public:
		
		void find_pairs(int arr[], int n)
		{
			Hash_Table h;
			
			for(int i=0; i<n; i++)
			{
				for(int j=i+1; j<n; j++)
				{
					int sum=arr[i]+arr[j];
					
					if(h.insert_and_check(sum,arr[i],arr[j]))
					{
						return;
					}
				}
			}
			
			cout<<"No pairs found"<<endl;
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	int arr[]={3,4,7,1,2,9,8};
	int n=7;
	
	Pair_Sum obj;
	obj.find_pairs(arr,n);
	
	return 0;
}
