#include<iostream>

using namespace std;

// node class for AVL tree

class node{
	
	public:
		
		int data;
		
		int height;
		
		node *left;
		
		node *right;
		
		
		// constructor
		
		node(int val)
		{
			data = val;
			
			height = 1;
			
			left = NULL;
			
			right = NULL;
		}
};




// AVL tree class

class AVL_Tree{
	
	private:
		
		node *root;
		
		
		int max(int a , int b)
		{
			return (a > b) ? a : b;
		}
		
		
		int get_height(node *n)
		{
			if(n == NULL)
			{
				return 0;
			}
			
			return n->height;
		}
		
		
		int get_balance(node *n)
		{
			if(n == NULL)
			{
				return 0;
			}
			
			return get_height(n->left) - get_height(n->right);
		}
		
		
		
		node *right_rotate(node *y)
		{
			node *x = y->left;
			
			node *T2 = x->right;
			
			
			x->right = y;
			
			y->left = T2;
			
			
			y->height = 1 + max(get_height(y->left) , get_height(y->right));
			
			x->height = 1 + max(get_height(x->left) , get_height(x->right));
			
			
			return x;
		}
		
		
		
		node *left_rotate(node *x)
		{
			node *y = x->right;
			
			node *T2 = y->left;
			
			
			y->left = x;
			
			x->right = T2;
			
			
			x->height = 1 + max(get_height(x->left) , get_height(x->right));
			
			y->height = 1 + max(get_height(y->left) , get_height(y->right));
			
			
			return y;
		}
		
		
		
		node *insert_AVL(node *root , int val)
		{
			if(root == NULL)
			{
				return new node(val);
			}
			
			
			if(val < root->data)
			{
				root->left = insert_AVL(root->left , val);
			}
			else if(val > root->data)
			{
				root->right = insert_AVL(root->right , val);
			}
			else
			{
				return root;
			}
			
			
			root->height = 1 + max(get_height(root->left) , get_height(root->right));
			
			
			int balance = get_balance(root);
			
			
			// Left Left case
			
			if(balance > 1 && val < root->left->data)
			{
				return right_rotate(root);
			}
			
			
			// Right Right case
			
			if(balance < -1 && val > root->right->data)
			{
				return left_rotate(root);
			}
			
			
			// Left Right case
			
			if(balance > 1 && val > root->left->data)
			{
				root->left = left_rotate(root->left);
				return right_rotate(root);
			}
			
			
			// Right Left case
			
			if(balance < -1 && val < root->right->data)
			{
				root->right = right_rotate(root->right);
				return left_rotate(root);
			}
			
			
			return root;
		}
		
		
		
		void inorder(node *root)
		{
			if(root == NULL)
			{
				return;
			}
			
			inorder(root->left);
			
			cout<<root->data<<" ";
			
			inorder(root->right);
		}
		
		
	public:
		
		// constructor
		
		AVL_Tree()
		{
			root = NULL;
		}
		
		
		void insert(int val)
		{
			root = insert_AVL(root , val);
		}
		
		
		void display()
		{
			cout<<"\n Inorder Traversal : ";
			inorder(root);
			cout<<endl;
		}
		
		
		int tree_height()
		{
			return get_height(root);
		}
};




// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	
	AVL_Tree t;
	
	
	t.insert(10);
	t.insert(5);
	t.insert(15);
	t.insert(3);
	t.insert(7);
	
	
	// insert 12
	
	t.insert(12);
	
	
	t.display();
	
	
	cout<<"\n Height of AVL Tree : "<<t.tree_height()<<endl;
	
	
	return 0;
}
