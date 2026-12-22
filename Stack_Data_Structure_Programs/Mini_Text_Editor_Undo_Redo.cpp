#include<iostream>

using namespace std;

// Class for stack node to store text states

class Node{
	
	public:
		
		string text;
		Node *next;
		
		Node(string t)
		{
			text=t;
			next=nullptr;
		}
};

// Stack class using linked list

class stack_editor{
	
	private:
		
		Node *top;
		
	public:
		
		stack_editor()
		{
			top=nullptr;
		}
		
		bool is_Empty()
		{
			return top==nullptr;
		}
		
		void push(string t)
		{
			Node *new_node=new Node(t);
			new_node->next=top;
			top=new_node;
		}
		
		string pop()
		{
			if(is_Empty())
			{
				return "";
			}
			Node *temp=top;
			string data=temp->text;
			top=top->next;
			delete temp;
			return data;
		}
		
		string peek()
		{
			if(is_Empty())
			{
				return "";
			}
			return top->text;
		}
		
		void clear()
		{
			while(!is_Empty())
			{
				pop();
			}
		}
		
		~stack_editor()
		{
			clear();
		}
};

// ---------------- Mini Text Editor Class ----------------

class text_editor{
	
	private:
		
		string current_text;
		stack_editor undo_stack;
		stack_editor redo_stack;
		
	public:
		
		text_editor()
		{
			current_text="";
		}
		
		// For typing text
		
		void type_Text(string new_text)
		{
			undo_stack.push(current_text);
			current_text+=new_text;
			redo_stack.clear();
			cout<<"\n Typed: \""<<new_text<<"\""<<endl;
			display_Text();
		}
		
		// For deleting text
		
		void delete_Text(int count)
		{
			if(count>current_text.length())
			{
				count=current_text.length();
			}
			
			undo_stack.push(current_text);
			current_text.erase(current_text.length()-count, count);
			redo_stack.clear();
			cout<<"\n Deleted last "<<count<<" characters. "<<endl;
			display_Text();
		}
		
		// Undo operation
		
		void undo()
		{
			if(undo_stack.is_Empty())
			{
				cout<<"\n Nothing to undo! "<<endl;
				return;
			}
			
			redo_stack.push(current_text);
			current_text=undo_stack.pop();
			cout<<"\n Undo performed. "<<endl;
			display_Text();
		}
		
		// Redo operation
		
		void redo()
		{
			if(redo_stack.is_Empty())
			{
				cout<<"\n Nothing to redo! "<<endl;
				return;
			}
			
			undo_stack.push(current_text);
			current_text=redo_stack.pop();
			cout<<"\n Redo performed. "<<endl;
			display_Text();
		}
		
		// Display current text
		
		void display_Text()
		{
			cout<<"\n Current Text: \""<<current_text<<"\""<<endl;
		}
};

// ---------------- Main Function ----------------

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	text_editor editor;
	int choice;
	string input_text;
	int del_count;
	
	do{
		
		cout<<"\n ===== Mini Text Editor Menu ===== "<<endl;
		cout<<"\n 1. Type Text "<<endl;
		cout<<"\n 2. Delete Text "<<endl;
		cout<<"\n 3. Undo "<<endl;
		cout<<"\n 4. Redo "<<endl;
		cout<<"\n 5. Display Current Text "<<endl;
		cout<<"\n 6. Exit "<<endl;
		cout<<"\n Enter your choice : ";
		cin>>choice;
		cin.ignore();
		
		if(choice==1)
		{
			cout<<"\n Enter text to type : ";
			getline(cin, input_text);
			editor.type_Text(input_text);
		}
		else if(choice==2)
		{
			cout<<"\n Enter number of characters to delete : ";
			cin>>del_count;
			editor.delete_Text(del_count);
		}
		else if(choice==3)
		{
			editor.undo();
		}
		else if(choice==4)
		{
			editor.redo();
		}
		else if(choice==5)
		{
			editor.display_Text();
		}
		else if(choice==6)
		{
			cout<<"\n Exiting Text Editor... Goodbye! May Allah bless your creativity. "<<endl;
		}
		else
		{
			cout<<"\n Invalid choice! Please try again later. "<<endl;
		}
		
	}while(choice!=6);
	
	return 0;
}
