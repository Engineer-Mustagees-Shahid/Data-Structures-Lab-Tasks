#include<iostream>

using namespace std;

// Node structure for binary 

struct Node
{
	char data;
	Node *left;
	Node *right;
};

// Function to create a new node

Node *create_Node(char data)
{
	Node* new_Node=new Node;
	new_Node->data=data;
	new_Node->left=NULL;
	new_Node->right=NULL;
	return new_Node;
}

// Recursive function for Preorder Traversal

void preorder_Traversal(Node* root)
{

	if(root==NULL)
	{
		// Base condition, if the current node is null, return to previous call
		
		return;
	}
	
	// Process current node
	
	cout<<root->data<<" ";
	
	// Go to left child (new function call made)
	
	preorder_Traversal(root->left);
	
	// After left returns, go to right child
	
	preorder_Traversal(root->right);
}

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	// Creating nodes
	
	Node *A=create_Node('A');
	Node *B=create_Node('B');
	Node *C=create_Node('C');
	Node *D=create_Node('D');
	Node *E=create_Node('E');
	Node *F=create_Node('F');
	Node *G=create_Node('G');
	Node *H=create_Node('H');
	
	// Connecting nodes to form the tree
	
	A->left=B;
	A->right=C;
	
	B->left=D;
	B->right=E;
	
	E->left=G;
	E->right=H;
	
	C->right=F;
	
	cout<<"\n Preorder Traversal of the Binary Tree : "<<endl<<endl;
	
	preorder_Traversal(A);
	
	cout<<endl<<endl;
	
	return 0;
}
