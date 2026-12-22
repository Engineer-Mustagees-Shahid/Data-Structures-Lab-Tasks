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


class BST{
	
	public:
		
		node *root;
		
		
		BST()
		{
			root = NULL;
		}
		
		
		// insert node
		
		node* insert(node *root, int val)
		{
			if(root==NULL)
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
		
		
		// count nodes in BST
		
		int count_nodes(node *root)
		{
			if(root==NULL)
			{
				return 0;
			}
			
			return 1 + count_nodes(root->left) + count_nodes(root->right);
		}
		
		
		// inorder traversal to store sorted values
		
		void inorder(node *root, int arr[], int &index)
		{
			if(root==NULL)
			{
				return;
			}
			
			inorder(root->left, arr, index);
			
			arr[index] = root->data;
			index++;
			
			inorder(root->right, arr, index);
		}
		
		
		// function to find median
		
		float find_median()
		{
			int n= count_nodes(root);
			
			if(n==0)
			{
				cout<<"\n Tree is empty! "<<endl;
				return -1;
			}
			
			int *arr = new int[n];
			int index = 0;
			
			inorder(root, arr, index);
			
			float median;
			
			if(n%2==1)
			{
				int pos = (n + 1) / 2;
				median = arr[pos - 1];
			}
			else
			{
				int p1 = n / 2;
				int p2 = p1 + 1;
				
				median = (arr[p1 - 1] + arr[p2 - 1]) / 2.0;
			}
			
			delete[] arr;
			
			return median;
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

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	BST t;
	
	int choice, val;
	
	
	while(true)
	{
		cout<<"\n\n -------- Median of BST -------- "<<endl;
		
		cout<<"\n 1. Insert Value ";
		cout<<"\n 2. Display Inorder ";
		cout<<"\n 3. Find Median ";
		cout<<"\n 4. Exit ";
		
		cout<<"\n\n Enter your choice : ";
		cin>>choice;
		
		
		if(choice==1)
		{
			cout<<"\n Enter value : ";
			cin>>val;
			
			t.root = t.insert(t.root, val);
			
			cout<<"\n Value inserted successfully! "<<endl;
		}
		
		
		else if(choice==2)
		{
			cout<<"\n Inorder Traversal : ";
			t.display_inorder(t.root);
			cout<<endl;
		}
		
		
		else if(choice==3)
		{
			float med= t.find_median();
			
			if(med!=-1)
			{
				cout<<"\n Median of BST = "<<med<<endl;
			}
		}
		
		
		else if(choice==4)
		{
			cout<<"\n Exiting program "<<endl;
			break;
		}
		
		
		else
		{
			cout<<"\n Invalid choice! "<<endl;
		}
	}
	
	
	return 0;
}
