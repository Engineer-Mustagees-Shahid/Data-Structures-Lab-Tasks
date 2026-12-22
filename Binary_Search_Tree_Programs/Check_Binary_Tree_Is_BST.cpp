#include<iostream>

using namespace std;

// node class for binary tree

class node{
	
	public:
		
		int data;
		
		node *left;
		
		node *right;
		
		
		// constructor
		
		node(int val)
		{
			data=val;
			
			left=NULL;
			
			right=NULL;
		}
};


// binary tree class

class Binary_Tree{
	
	private:
		
		node *root;

		
		bool is_BST_util(node *root, int min_val, int max_val)
		{
			if(root == NULL)
			{
				return true;
			}
			
			if(root->data <= min_val || root->data >= max_val)
			{
				return false;
			}
			
			return is_BST_util(root->left, min_val, root->data) && is_BST_util(root->right, root->data, max_val);
		}
		
		
	public:
		
		// constructor
		
		Binary_Tree()
		{
			root = NULL;
		}
		
		void set_root(node *r)
		{
			root=r;
		}
		
		
		// function to check if tree is BST
		
		void check_BST()
		{
			if(root == NULL)
			{
				cout<<"\n tree is empty! "<<endl;
				return;
			}
			
			if(is_BST_util(root, INT_MIN, INT_MAX))
			{
				cout<<"\n given binary tree IS a BST. "<<endl;
			}
			else
			{
				cout<<"\n given binary tree is NOT a BST. "<<endl;
			}
		}
		
};



// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	
	Binary_Tree t;
	
	node *root = new node(10);
	root->left = new node(5);
	root->right = new node(20);

//	root->right->left = new node(9);     // this violates BST

	root->right->right = new node(25);
	
	t.set_root(root);
	
	t.check_BST();
	
	return 0;
}
