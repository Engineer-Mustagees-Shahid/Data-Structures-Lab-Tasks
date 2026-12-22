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
		
		
		int get_height(node *n)
		{
			if(n == NULL)
			{
				return 0;
			}
			
			return n->height;
		}
		
		
		int max(int a , int b)
		{
			return (a > b) ? a : b;
		}
		
		
		int get_balance(node *n)
		{
			if(n == NULL)
			{
				return 0;
			}
			
			return get_height(n->left) - get_height(n->right);
		}
		
		
		
		// LEFT ROTATION
		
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
			
			
			// Right Right case
			
			if(balance < -1 && val > root->right->data)
			{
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
		
		
		void rotate_root_left()
		{
			if(root != NULL && root->right != NULL)
			{
				root = left_rotate(root);
			}
		}
		
		
		void display()
		{
			cout<<"\n Inorder Traversal : ";
			inorder(root);
			cout<<endl;
		}
};




// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	
	AVL_Tree t;
	
	
	t.insert(50);
	t.insert(30);
	t.insert(70);
	t.insert(20);
	t.insert(40);
	t.insert(60);
	t.insert(80);
	
	
	// insert new node
	
	t.insert(55);
	
	
	// LEFT ROTATION on root
	
	t.rotate_root_left();
	
	
	t.display();
	
	
	return 0;
}
