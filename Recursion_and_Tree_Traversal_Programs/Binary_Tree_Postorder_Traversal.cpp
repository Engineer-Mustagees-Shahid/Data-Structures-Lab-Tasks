#include<iostream>

using namespace std;

// Node structure for binary tree

struct Node
{
	int data;
	Node *left;
	Node *right;
};

// Function to create a new node

Node *create_Node(int data)
{
	Node *new_Node=new Node;
	new_Node->data=data;
	new_Node->left=NULL;
	new_Node->right=NULL;
	
	return new_Node;
}

// Recursive function for Postorder Traversal

void postorder_Traversal(Node *root)
{
	/*
		Postorder traversal means:
		
		1. First visit the left subtree
		2. Then visit the right subtree
		3. Finally process (print) the current node
		
		At every recursive call:
		
		Function call for left is pushed first on stack
		Then for right subtree
		When both subtrees are finished, 
		  the function returns to print the current node
	*/

	if(root==NULL)
	{
		// Base condition, if the current node is null, return to previous call
		
		return;
	}
	
	// Traverse the left subtree first (new recursive call)
	
	postorder_Traversal(root->left);
	
	// After left subtree returns, go to right subtree
	
	postorder_Traversal(root->right);
	
	// After both left and right are done, process current node
	
	cout<<root->data<<" ";
}

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	

	// Creating nodes
	
	Node *n30 = create_Node(30);
	Node *n20 = create_Node(20);
	Node *n90 = create_Node(90);
	Node *n9  = create_Node(9);
	Node *n29 = create_Node(29);
	Node *n50 = create_Node(50);
	Node *n120 = create_Node(120);
	Node *n100 = create_Node(100);
	
	// Connecting nodes to form the tree
	
	n30->left=n20;
	n30->right=n90;
	
	n20->left=n9;
	n20->right=n29;
	
	n90->left=n50;
	n90->right=n120;
	
	n120->left=n100;
	
	cout<<"\n Postorder Traversal of the Binary Tree : "<<endl<<endl;
	
	postorder_Traversal(n30);
	
	cout<<endl<<endl;
	
	return 0;
}
