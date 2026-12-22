#include<iostream>

using namespace std;

class hospital{
	
	private:
		
		int *waiting_area;
		static int count;    // set count as static to count the size.
		int size;
		static int num;    //set the static to count or set the id of elements as it is load in the array.
		
	public:
		
		hospital()
		{
			size=6;
			waiting_area= new int[size];
		}
		
		// Function to add the patiennt.
		
		void add()
		{
			if(count>=size)
			{
				cout<<"\n Waiting Area is already filled. No new patient can enter. "<<endl;
			}
			
			count++;
			
			int i=count-1;
			
			while(i<count)
			{
				*(waiting_area+i)=num;	
				cout<<"\n The patient is registered. "<<num<<endl;
				i++;
				num++;
			}
				
		}
		
		// Function to remove patient.
		
		void removing_patient()
		{
			if(count==0)
			{
				cout<<"\n No patient are waiting. "<<endl;
				return;
			}
			
			for(int i=0; i<count-1; i++)
			{
				*(waiting_area+i)=*(waiting_area+i+1);
			}
			
			cout<<"\n The patient is discharged. "<<endl;
			
			count--;
		}
		
		// Function to Search the patient in the waiting area.
		
		void searching(int pat_num)
		{
			if(count==0)
			{
				cout<<"\n The Waiting area is empty. "<<endl;
				return;
			}
			
			for(int i=0; i<count; i++)
			{
				if(*(waiting_area+i)==pat_num)
				{
					cout<<"\n The patient is still waiting. "<<endl;
					return;
				}
			}
		cout<<"\n The patient you search not in the list. "<<endl;
		}
		
		// Funcoin to display the Waiting Patients
		
		void display()
		{
			cout<<"\n The Patient in Hospital waiting area are : ";
			
			for(int i=0; i<count; i++)
			{
				cout<<*(waiting_area+i)<<" ";
			}
			cout<<endl;
		}
		
		// Delete the Memory of thne Hospital
		
		~hospital()
		{
			delete[] waiting_area;
		}
};

// Initialization of the static variable.

int hospital::count=0;   
int hospital::num=1;

// Main body.

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	hospital h1;
	h1.add();
	h1.add();
	h1.add();
	h1.removing_patient();
	h1.display();
	h1.add();
	h1.searching(4);
	h1.display();
	

	return 0;
}