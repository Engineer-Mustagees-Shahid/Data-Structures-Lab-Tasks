#include<iostream>

using namespace std;

class stack{
	
	private:
		
		int top;
		int size;
		string *arr;
	
	public:
		
		stack(int size)
		{
			this->size=size;
			top=-1;
			arr= new string[size];
		}
		
		bool is_Full()
		{
			return top==size-1;
		}
		
		bool is_Empty()
		{
			return top==-1;
		}
		
		//--------------- Push Operation (Load container) ---------------
		
		void push(string id)
		{
			if(is_Full())
			{
				cout<<"\n Stack is already full. "<<endl;
				return ;
			}
			
			arr[++top]=id;
			cout<<"\n Cntainer is loaded. "<<endl;
		}
		
		//--------------- Pop Operation (Unload container) ---------------
		
		string pop()
		{
			if(is_Empty())
			{
				cout<<"\n There is no container to unload. "<<endl;
				return "";
			}
			
			string id=arr[top--] ;
			return id;
		}
		
		//--------------- Peak returning ---------------
		
		string peak()
		{
			if(is_Empty())
			{
				cout<<"\n There is no more container to unload. "<<endl;
				return "";
			}
			
			return arr[top];
		}
		
		//--------------- Get the top index---------------
		
		int get_top_index()
		{
			return top;
		}
		
		//--------------- Display all containers in the stack ---------------
		
		void display()
		{
			cout<<"\n Containers on the port are : "<<endl;
			for(int i=top; i>=0; i--)
			{
				cout<<arr[i]<<endl;
			}
			
		}
		
		// ---------------- For getting the specific Container in the stack --------------------
		
		string get_value_at_index(int index)
		{
			if(index<0 || index>=size)
			{
				cout<<"\n Invalid index. "<<endl;
				return "";
			}
			return arr[index];
		}
		
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
		
	int size;
	cout<<"\n Enter the size of the port: ";
	cin>>size;
	
	stack containers(size);
	string id;
	
	cout<<"\n Load the Conatiners into the port : "<<endl;
	
	//----------- Load containers into the port -----------
	
	for(int i=0; i<size; i++)
	{
		cout<<"\n Enter the "<<i+1<<" container Id : ";
		cin>>id;
		containers.push(id);
	}
	
	cout<<"\n Containers are loaded on the port.... "<<endl;
	
	containers.display();
	
	//----------- Customer requests a container -----------
	
	string request;
	cout<<"\n Enter the container ID to request to unload from the port : ";
	cin>>request;
	
	
	int n=size;
	stack temp(n);        // Temporary stack to hold removed containers
	bool found=false;
	
	//----------- Unloading Process -----------
	
	while(!containers.is_Empty())
	{
		if(containers.peak()==request)
		{
			string requested_container=containers.pop();
			cout<<"\n The Desire Container "<<requested_container<<" unload from the port. "<<endl;
			found=true;
			break;
		}
		
		// Otherwise temporarily remove the top of container
		
		string temp_removed;
		temp_removed=containers.pop();
		cout<<"\n Temporarily removed container"<<temp_removed<<" from the port. "<<endl;
		temp.push(temp_removed);
	}
	
	if(!found)
	{
		cout<<"\n The Requested container "<<request<<" not found in the port."<<endl;
	}
	
	//----------- Reloaded Temporarily Removed Containers -----------
	
	while(!temp.is_Empty())
	{
		containers.push(temp.pop());
		cout<<"\n Reloaded the temporarily removing container to the port.... "<<endl;
	}
	
	// Display final stack after operation
	
	containers.display();
	
	return 0;
}