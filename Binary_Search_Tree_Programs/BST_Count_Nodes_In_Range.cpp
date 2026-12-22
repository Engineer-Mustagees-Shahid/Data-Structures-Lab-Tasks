#include<iostream>

using namespace std;


// node class for BST

class node{
	
	public:
		
		int data;
		node *left;
		node *right;
		
		node(int val)
		{
			data= val;
			left= NULL;
			right= NULL;
		}
};

// BST class

class BST{
	
	public:
		
		node *root;
		
		BST()
		{
			root = NULL;
		}
		
		
		// function to insert value in BST
		
		node *insert(node *root, int val)
		{
			if(root == NULL)
			{
				root = new node(val);
				return root;
			}
			
			if(val < root->data)
			{
				root->left = insert(root->left, val);
			}
			else if(val > root->data)
			{
				root->right = insert(root->right, val);
			}
			
			return root;
		}
		
		int count_Range(node *root, int a, int b)
		{
			if(root==NULL)
			{
				return 0;
			}
			
			if(root->data >= a && root->data <= b)
			{
				return 1 + count_Range(root->left, a, b) + count_Range(root->right, a, b);
			}

			else if(root->data < a)
			{
				return count_Range(root->right, a, b);
			}

			else
			{
				return count_Range(root->left, a, b);
			}
		}
		
		
		// inorder display
		
		void display_inorder(node *root)
		{
			if(root==NULL)
			{
				return;
			}
			
			display_inorder(root->left);
			cout<<root->data<<" ";
			display_inorder(root->right);
		}
};




// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	BST t;
	
	t.root = t.insert(t.root, 10);
	t.root = t.insert(t.root, 5);
	t.root = t.insert(t.root, 1);
	t.root = t.insert(t.root, 50);
	t.root = t.insert(t.root, 40);
	t.root = t.insert(t.root, 100);
	
	
	cout<<"\n Inorder Traversal of BST : ";
	t.display_inorder(t.root);
	cout<<endl;
	
	
	int a, b;
	
	cout<<"\n Enter range a : ";
	cin>>a;
	
	cout<<"\n Enter range b : ";
	cin>>b;
	
	
	int result = t.count_Range(t.root, a, b);
	
	cout<<"\n Total nodes in range [ "<<a<<" , "<<b<<" ] = "<<result<<endl;
	
	
	return 0;
}
