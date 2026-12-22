#include<iostream>

using namespace std;

// Main body.

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	int roll_no=213;        // Roll no assign directly.
	 
	int *teacher=&roll_no;  // Stored the addrees of the roll no in teacher pointer.
	   
	int **class_incharge=&teacher;  // Now stored the address of the teacher in double pointer as Class incharge.
	 
	int ***principal=&class_incharge;  // Then stored address of the class_incharge in the triple Principal pointer.
	
	// Display roll no by different ways by using single,double,triple pointer.
	
	cout<<"\n Roll no is : "<<roll_no<<endl;
	cout<<"\n Roll no through teacher : "<<*teacher<<endl;
	cout<<"\n Roll no through Class Incharge with the help of Teacher : "<<**class_incharge<<endl;
	cout<<"\n Roll no through Principal with help of the class_incharge : "<<***principal<<endl;
	
	return 0;
}
