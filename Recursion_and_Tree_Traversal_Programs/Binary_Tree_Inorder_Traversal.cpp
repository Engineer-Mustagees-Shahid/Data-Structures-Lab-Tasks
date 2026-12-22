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

// Recursive function for InOrder Traversal

void inorder_Traversal(Node *root)
{
	/*
		InOrder traversal means:
		
		1. Visit the left subtree first
		2. Then process (print) the current node
		3. Finally visit the right subtree
		
		At every recursive call:
		
		Function call for left subtree is pushed first on the call stack
		After returning from left, current node is printed
		Then function call for right subtree is made
	*/
	
	if(root == NULL)
	{
		// Base condition, if the current node is null, return to previous call
		
		return;
	}
	
	// Traverse the left subtree first
	
	inorder_Traversal(root->left);
	
	// After left returns, process the current node
	
	cout<<root->data<< " ";
	
	// Then traverse the right subtree
	
	inorder_Traversal(root->right);
}

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	// Creating nodes
	
	Node *n40=create_Node(40);
	Node *n30=create_Node(30);
	Node *n50=create_Node(50);
	Node *n25=create_Node(25);
	Node *n35=create_Node(35);
	Node *n45=create_Node(45);
	Node *n60=create_Node(60);
	Node *n15=create_Node(15);
	Node *n28=create_Node(28);
	Node *n55=create_Node(55);
	Node *n70=create_Node(70);
	
	// Connecting nodes to form the tree
	
	n40->left=n30;
	n40->right=n50;
	
	n30->left=n25;
	n30->right=n35;
	
	n50->left=n45;
	n50->right=n60;
	
	n25->left=n15;
	n25->right=n28;
	
	n60->left=n55;
	n60->right=n70;
	
	cout<<"\n InOrder Traversal of the Binary Tree : "<<endl<<endl;
	
	inorder_Traversal(n40);
	
	cout<<endl<<endl;
	
	return 0;
}
