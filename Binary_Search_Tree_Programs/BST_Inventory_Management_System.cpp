#include<iostream>

using namespace std;

class node{
	
	public:
		
		int id;
		int qty;
		
		node *left;
		node *right;
		
        node(int p_id, int p_qty)
        {
        	id = p_id;
        	qty= p_qty;
        	
        	left= NULL;
        	right= NULL;
		}
};


// BST class for inventory management

class BST{
	
	public:
		
		node *root;
		
		
		// constructor
		
		BST()
		{
			root= NULL;
		}
		
		
		// function to insert a new product in BST
		
		node *insert(node *root, int p_id, int p_qty)
		{
			if(root==NULL)
			{
				root = new node(p_id, p_qty);
				return root;
			}
			
			if(p_id < root->id)
			{
				root->left = insert(root->left, p_id, p_qty);
			}
			else if(p_id >root->id)
			{
				root->right = insert(root->right, p_id, p_qty);
			}
			
			return root;
		}
		
		
		// function to search a product
		
		node *search(node *root, int p_id)
		{
			if(root == NULL)
			{
				return NULL;
			}
			
			if(root->id == p_id)
			{
				return root;
			}
			
			if(p_id < root->id)
			{
				return search(root->left, p_id);
			}
			else
			{
				return search(root->right, p_id);
			}
		}
		
		
		// function to update quantity
		
		void update_qty(node *root, int p_id, int add_qty)
		{
			node *temp = search(root, p_id);
			
			if(temp == NULL)
			{
				cout<<"\n Product does not exist! "<<endl;
				return;
			}
			
			temp->qty = temp->qty + add_qty;
			
			cout<<"\n Quantity updated successfully! "<<endl;
		}
		
		
		// function to find product with maximum quantity
		
		void max_quantity(node *root, int &max_id, int &max_qty)
		{
			if(root == NULL)
			{
				return;
			}
			
			if(root->qty > max_qty)
			{
				max_qty = root->qty;
				max_id  = root->id;
			}
			
			max_quantity(root->left, max_id, max_qty);
			max_quantity(root->right, max_id, max_qty);
		}
		
		
		// inorder traversal
		
		void inorder(node *root)
		{
			if(root == NULL)
			{
				return;
			}
			
			inorder(root->left);
			cout<<" (ID: "<<root->id<<", Qty: "<<root->qty<<") ";
			inorder(root->right);
		}
};

// main function

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;	
	
	BST t;
	
	int choice;

	while(true)
	{
		cout<<"\n\n -------- Inventory Management Using BST -------- "<<endl;
		
		cout<<"\n 1. Insert New Product ";
		cout<<"\n 2. Update Product Quantity ";
		cout<<"\n 3. Search Product ";
		cout<<"\n 4. Product With Highest Quantity ";
		cout<<"\n 5. Display Inventory (Inorder) ";
		cout<<"\n 6. Exit ";
		
		cout<<"\n\n Enter your choice : ";
		cin>>choice;
		
		
		if(choice==1)
		{
			int id, qty;
			
			cout<<"\n Enter Product ID : ";
			cin>>id;
			
			cout<<"\n Enter Quantity : ";
			cin>>qty;
			
			t.root= t.insert(t.root, id, qty);
			
			cout<<"\n Product Inserted Successfully! "<<endl;
		}
		
		
		else if(choice==2)
		{
			int id, add_qty;
			
			cout<<"\n Enter Product ID to Update : ";
			cin>>id;
			
			cout<<"\n Enter Quantity to Add : ";
			cin>>add_qty;
			
			t.update_qty(t.root, id, add_qty);
		}
		
		else if(choice==3)
		{
			int id;
			
			cout<<"\n Enter Product ID to Search : ";
			cin>>id;
			
			node *p = t.search(t.root, id);
			
			if(p==NULL)
			{
				cout<<"\n Product not found! "<<endl;
			}
			else
			{
				cout<<"\n Product Found!"<<endl;
				cout<<" ID : "<<p->id;
				cout<<" Quantity : "<<p->qty<<endl;
			}
		}
		
		else if(choice==4)
		{
			if(t.root==NULL)
			{
				cout<<"\n Inventory is empty! "<<endl;
			}
			else
			{
				int max_id = -1;
				int max_qty = -1;
				
				t.max_quantity(t.root, max_id, max_qty);
				
				cout<<"\n Product with highest quantity : "<<endl;
				cout<<" ID : "<<max_id<<"   Quantity : "<<max_qty<<endl;
			}
		}
		
		else if(choice==5)
		{
			if(t.root==NULL)
			{
				cout<<"\n Inventory is empty! "<<endl;
			}
			else
			{
				cout<<"\n Inventory (Inorder Traversal) : "<<endl;
				t.inorder(t.root);
				cout<<endl;
			}
		}
		
		else if(choice==6)
		{
			cout<<"\n Exiting Program "<<endl;
			break;
		}
		
		else
		{
			cout<<"\n Invalid Choice! "<<endl;
		}
	}
	
	return 0;
}
