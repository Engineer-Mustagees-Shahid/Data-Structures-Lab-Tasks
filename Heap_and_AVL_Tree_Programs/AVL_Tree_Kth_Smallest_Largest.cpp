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
		
		
		int count;
		
		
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
			
			
			if(balance > 1 && val < root->left->data)
			{
				return right_rotate(root);
			}
			
			if(balance < -1 && val > root->right->data)
			{
				return left_rotate(root);
			}
			
			if(balance > 1 && val > root->left->data)
			{
				root->left = left_rotate(root->left);
				return right_rotate(root);
			}
			
			if(balance < -1 && val < root->right->data)
			{
				root->right = right_rotate(root->right);
				return left_rotate(root);
			}
			
			
			return root;
		}
		
		
		
		void kth_smallest_util(node *root , int k)
		{
			if(root == NULL || count >= k)
			{
				return;
			}
			
			kth_smallest_util(root->left , k);
			
			count++;
			
			if(count == k)
			{
				cout<<"\n Kth Smallest Value : "<<root->data<<endl;
				return;
			}
			
			kth_smallest_util(root->right , k);
		}
		
		
		
		void kth_largest_util(node *root , int k)
		{
			if(root == NULL || count >= k)
			{
				return;
			}
			
			kth_largest_util(root->right , k);
			
			count++;
			
			if(count == k)
			{
				cout<<"\n Kth Largest Value : "<<root->data<<endl;
				return;
			}
			
			kth_largest_util(root->left , k);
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
		
		
		void find_kth(int k)
		{
			count = 0;
			kth_smallest_util(root , k);
			
			count = 0;
			kth_largest_util(root , k);
		}
		
		
		void print_subtree_heights()
		{
			cout<<"\n Left Subtree Height : "<<get_height(root->left)<<endl;
			cout<<" Right Subtree Height : "<<get_height(root->right)<<endl;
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
	t.insert(12);
	
	
	int k;
	
	cout<<"\n Enter value of k : ";
	cin>>k;
	
	
	t.find_kth(k);
	
	t.print_subtree_heights();
	
	
	return 0;
}
