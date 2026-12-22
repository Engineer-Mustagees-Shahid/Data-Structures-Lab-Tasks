#include<iostream>

using namespace std;

// node class for binary search tree

class node{
	
	public:
		
		int data;
		
		node *left;
		
		node *right;
		
		
		// constructor
		
		node(int val)
		{
			data = val;
			
			left = NULL;
			
			right = NULL;
		}
};


// binary search tree class

class BST{
	
	private:
		
		node *root;      // root of tree
		
		
		node *insert_node(node *root, int val)
		{
			if(root == NULL)
			{
				return new node(val);
			}
			
			if(val < root->data)
			{
				root->left = insert_node(root->left, val);
			}
			else if(val > root->data)
			{
				root->right = insert_node(root->right, val);
			}
			
			return root;
		}
		
		
		node *search_node(node *root, int key)
		{
			if(root == NULL)
			{
				return NULL;
			}
			
			if(root->data==key)
			{
				return root;
			}
			
			if(key < root->data)
			{
				return search_node(root->left, key);
			}
			else
			{
				return search_node(root->right, key);
			}
		}
		
		
		// inorder traversal
		
		void inorder_traversal(node *root)
		{
			if(root == NULL)
			{
				return;
			}
			
			inorder_traversal(root->left);
			
			cout<<root->data<<" ";
			
			inorder_traversal(root->right);
		}
		
		
		// preorder traversal
		
		void preorder_traversal(node *root)
		{
			if(root == NULL)
			{
				return;
			}
			
			cout<<root->data<<" ";
			
			preorder_traversal(root->left);
			
			preorder_traversal(root->right);
		}
		
		
		// postorder traversal
		
		void postorder_traversal(node *root)
		{
			if(root == NULL)
			{
				return;
			}
			
			postorder_traversal(root->left);
			
			postorder_traversal(root->right);
			
			cout<<root->data<<" ";
		}
			
	public:
		
		// constructor
		
		BST()
		{
			root = NULL;
		}
		
		
		void insert(int val)
		{
			root = insert_node(root, val);
		}
	
		
		void inorder()
		{
			if(root == NULL)
			{
				cout<<"\n tree is empty! "<<endl;
				return;
			}
			
			cout<<"\n inorder traversal: ";
			
			inorder_traversal(root);
			
			cout<<endl;
		}
		
		
		// function to print subtree of a given value
		
		void print_subtree(int val)
		{
			node *sub_root = search_node(root, val);
			
			if(sub_root == NULL)
			{
				cout<<"\n value not found! "<<endl;
				return;
			}
			
			cout<<"\n value exists! its subtree is :"<<endl;
			
			cout<<"\n inorder  : ";
			inorder_traversal(sub_root);
			
			cout<<"\n preorder : ";
			preorder_traversal(sub_root);
			
			cout<<"\n postorder: ";
			postorder_traversal(sub_root);
			
			cout<<endl;
		}
		
		void search_or_insert(int val)
		{
			node *found = search_node(root, val);
			
			if(found != NULL)
			{
				
				print_subtree(val);
			}
			else
			{
				
				cout<<"\n value not found! inserting "<<val<<" ..."<<endl;
				
				insert(val);
				
				cout<<"\n new tree (inorder): ";
				
				inorder_traversal(root);
				
				cout<<endl;
			}
		}
};



// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	
	BST t;
	
	int choice, val;
	
	
	do
	{
		cout<<"\n\n --- search or insert menu ---"<<endl;
		
		cout<<" 1. insert value"<<endl;
		
		cout<<" 2. display tree "<<endl;
		
		cout<<" 3. search value "<<endl;
		
		cout<<" 4. exit"<<endl;
		
		cout<<"\n enter choice: ";
		cin>>choice;
		
		
		switch(choice)
		{
			case 1:
				
				cout<<"\n enter value: ";
				cin>>val;
				t.insert(val);
				break;
				
				
			case 2:
				
				t.inorder();
				break;
				
				
			case 3:
				
				cout<<"\n enter value to search: ";
				cin>>val;
				
				t.search_or_insert(val);
				break;
				
				
			case 4:
				
				cout<<"\n exiting program "<<endl;
				break;
				
				
			default:
				
				cout<<"\n invalid choice! "<<endl;
		}
		
		
	}while(choice!=4);
	
	
	return 0;
}
