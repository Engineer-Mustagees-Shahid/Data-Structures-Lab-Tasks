#include<iostream>

using namespace std;

class cart{
	
	private:
		
		int *product;   
		int capacity;   // total size of the array
		int size;      // number of elements
		int *current;
		int *start_arr_ptr;
		int *end_arr_ptr;
		
	
	public:
		
		cart()
		{
			capacity=50;
			product =new int[capacity];  // dynamically allocated.
			size=0;
			start_arr_ptr=product;  // head
			end_arr_ptr=product;   //ending point
			current=product;      // current
		}
		
		// Function to insert the id of product.
		
		void insert(int id)
		{
			if(size==capacity)
			{
				cout<<"\n The Cart list of Products are full. "<<endl;
				return;
			}
			
			*(start_arr_ptr+size)=id;
			size++;
			end_arr_ptr=start_arr_ptr+size;
			current=end_arr_ptr-1;
		}
		
		// Function to insert the id of product at specific position
		
		void insert_pos(int id, int pos)
		{
			if(size==capacity)
			{
				cout<<"\n The Cart list of Products are full. "<<endl;
				return;
			}
			
			if(pos<0 || pos>size)			
			{
				cout<<"\n The position are invalid. "<<endl;
				return;
			}
			
			for(int i=size; i>pos; i--)
			{
				*(product+i)=*(product+(i-1));
			}
			*(product+pos)=id;
			size++;
			
			cout<<"\n Product "<<id<<" is inserted in the cart list at "<<pos+1<<endl;
				
		}
		
		// Function to remove the matched id's product.
		
		void remove_product(int id)
		{
			if(size==0)
			{
				cout<<"\n The caet list is empty. "<<endl;
			}
			
			for(int i=0; i<size; i++)
			{
				if(*(product+i)==id)
				{
					for(int j=i; j<size; j++)
					{
						*(product+j)=*(product+j+1);
					}
					size--;
					break;
				}
			}
		}
		
		// Function to display the cart list.
		
		void display()
		{
			cout<<"\n Products in cart are : ";
			
			for(int i=0;i<size; i++)
			{
				cout<<*(product+i)<<" ";
			}
			cout<<endl;
		}
		
		// function to sort the cart.
		
		void sorting()
		{
			if(size==0)
			{
				cout<<"\n The Cart list is empty. "<<endl;
				return;
			}
			
			for(int i=0; i<size-1; i++)
			{
				for(int j=0; j<size-i-1; j++)
				{
					if(*(product+j)>*(product+j+1))
					{
						int temp=*(product+j);
						*(product+j)=*(product+j+1);
						*(product+j+1)=temp;
					}
				}
			}
			
			cout<<"\n The cart is sorted in ascending order. "<<endl;
		}
		
		void reverse()
		{
			if(size==0)
			{
				cout<<"\n The Cart list is empty. "<<endl;
				return;
			}
			
			for(int i=0; i<size/2; i++)			
			{
				int temp=*(product+i);
				*(product+i)=*(product+(size-1-i));
				*(product+(size-1-i))=temp;
			}
			
			cout<<"\n The cart list is reversed. "<<endl;
		}
		
		~cart()
		{
			delete[] product;
		}
	
};

// Main Body

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
		
	cart product;

    
    product.insert(101);
    product.insert(202);
    product.insert(100);
    product.display();

    product.insert_pos(150, 1);
    product.display();

    product.remove_product(202);
    product.display();

    product.sorting();
    product.display();

    product.reverse();
    product.display();
	
	
	
	return 0;
}