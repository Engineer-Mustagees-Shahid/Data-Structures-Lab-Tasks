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
			data=val;
			
			left=NULL;
			
			right=NULL;
		}
};


// binary search tree class

class BST{
	
	private:
		
		node *root;    // root of BST
		
		
		node *insert_node(node *root, int val)
		{
			if(root==NULL)
			{
				return new node(val);
			}
			
			if(val < root->data)
			{
				root->left= insert_node(root->left, val);
			}
			else if(val > root->data)
			{
				root->right = insert_node(root->right, val);
			}
			
			return root;
		}
		
	
		bool search_node(node *root, int key)
		{
			if(root==NULL)
			{
				return false;
			}
			
			if(root->data==key)
			{
				return true;
			}
			
			if(key<root->data)
			{
				return search_node(root->left, key);
			}
			else
			{
				return search_node(root->right, key);
			}
		}
		
		// helper function to find minimum node (for deletion)
		
		node *find_min(node *root)
		{
			while(root->left!=NULL)
			{
				root=root->left;
			}
			
			return root;
		}
		
		// helper function for deletion
		
		node *delete_node(node *root, int val)
		{
			if(root==NULL)
			{
				return NULL;
			}
			
			if(val<root->data)
			{
				root->left=delete_node(root->left, val);
			}
			else if(val>root->data)
			{
				root->right=delete_node(root->right, val);
			}
			else
			{
			
				
				if(root->left==NULL && root->right==NULL)
				{
					delete root;
					return NULL;
				}
			
				
				if(root->left==NULL)
				{
					node *temp = root->right;
					delete root;
					return temp;
				}
				
				if(root->right==NULL)
				{
					node *temp = root->left;
					delete root;
					return temp;
				}
				
			
				
				node *min_Node=find_min(root->right);
				
				root->data=min_Node->data;
				
				root->right=delete_node(root->right, min_Node->data);
			}
			
			return root;
		}
		
		
		
		void inorder_traversal(node *root)
		{
			if(root==nullptr)
			{
				return;
			}
			
			inorder_traversal(root->left);
			
			cout<<root->data<<" ";
			
			inorder_traversal(root->right);
		}
		
		// preorder traversal (NLR)
		
		void preorder_traversal(node *root)
		{
			if(root==NULL)
			{
				return;
			}
			
			cout<<root->data<<" ";
			
			preorder_traversal(root->left);
			
			preorder_traversal(root->right);
		}
		
		
		
		void postorder_traversal(node *root)
		{
			if(root==NULL)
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
			root=NULL;
		}
		
		
		// function to insert value
		
		void insert(int val)
		{
			root=insert_node(root, val);
		}
		
		
		// function to search value
		
		void search(int val)
		{
			if(search_node(root, val))
			{
				cout<<"\n value found in BST. "<<endl;
			}
			else
			{
				cout<<"\n value not found! "<<endl;
			}
		}
		
		
		// function to delete value
		
		void remove(int val)
		{
			root=delete_node(root, val);
			
			cout<<"\n deletion (if existed) completed. "<<endl;
		}
		
		
		// function to display inorder
		
		void inorder()
		{
			if(root==NULL)
			{
				cout<<"\n BST is empty! "<<endl;
				return;
			}
			
			cout<<"\n inorder traversal: ";
			
			inorder_traversal(root);
			
			cout<<endl;
		}
		
		
		// function to display preorder
		
		void preorder()
		{
			if(root==NULL)
			{
				cout<<"\n BST is empty! "<<endl;
				return;
			}
			
			cout<<"\n preorder traversal: ";
			
			preorder_traversal(root);
			
			cout<<endl;
		}
		
		
		// function to display postorder
		
		void postorder()
		{
			if(root==NULL)
			{
				cout<<"\n BST is empty! "<<endl;
				return;
			}
			
			cout<<"\n postorder traversal: ";
			
			postorder_traversal(root);
			
			cout<<endl;
		}
};

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	BST t;
	
	int choice, val;
	
	do
	{
		cout<<"\n\n --- binary search tree menu ---"<<endl;
		
		cout<<" 1. insert value"<<endl;
		
		cout<<" 2. delete value"<<endl;
		
		cout<<" 3. search value"<<endl;
		
		cout<<" 4. inorder traversal"<<endl;
		
		cout<<" 5. preorder traversal"<<endl;
		
		cout<<" 6. postorder traversal"<<endl;
		
		cout<<" 7. exit"<<endl;
		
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
				
				cout<<"\n enter value to delete: ";
				cin>>val;
				t.remove(val);
				break;
				
			case 3:
				
				cout<<"\n enter value to search: ";
				cin>>val;
				t.search(val);
				break;
				
			case 4:
				
				t.inorder();
				break;
				
			case 5:
				
				t.preorder();
				break;
				
			case 6:
				
				t.postorder();
				break;
				
			case 7:
				
				cout<<"\n exiting program ! "<<endl;
				break;
				
			default:
				
				cout<<"\n invalid choice! "<<endl;
		}
		
	}while(choice!=7);
	
	return 0;
}
