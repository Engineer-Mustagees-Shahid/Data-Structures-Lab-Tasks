#include<iostream>
#include<cmath>

using namespace std;

// Function to check number is prime or not

bool prime(int num)
{
    if(num<=1)
	{
	   return false;	
	}
    if(num == 2)
	{
		return true;
	}
    if(num % 2 == 0)
	{
	 return false;	
	}
	
    for(int i=3; i<=sqrt(num); i+=2)
	{
        if(num%i==0)
		{
			return false;
		}
    }
    return true;
}


// Function to find Goldbach pairs


int **gold_bach_pairs(int *even_numbers, int n)
{
    
    int **pairs= new int*[100];
    int index=0;

    for(int k=0; k<n; k++)
	{
        int num=even_numbers[k];
        for(int i = 2; i <= num / 2; i++)
		{
            if(prime(i) && prime(num-i))
			{
                pairs[index]= new int[2];
                pairs[index][0]=i;
                pairs[index][1]=num-i;
                index++;
            }
        }
    }

    // End marker (-1, -1)
    
    pairs[index]=new int[2];
    pairs[index][0]=-1;
    pairs[index][1]=-1;

    return pairs;
}

int main()
{	
    int *even= new int[100];
    int  count=0,x;

    cout<<"\n Enter even numbers (-1 to stop): ";
    while(true)
	{
        cin>>x;
        if(x==-1)
		{
			break;
		} 
        if(x>2 && x%2== 0)
		{
            even[count++]=x;
            
        }
		else
		{
            cout<<"\n Please enter only even numbers > 2 "<<endl;
        }
    }

    int **result=gold_bach_pairs(even,count);

    cout<<"\n Goldbach Pairs are : "<<endl;
    
    for(int i=0; result[i][0]!=-1; i++)
	{
        cout<<" (" <<result[i][0]<<" , " <<result[i][1]<<" ) ";
    }
    cout<<" (-1, -1) "<<endl;

    // Free the memory
    
    for(int i=0; ; i++)
    {
        delete[] result[i];
        
        if(result[i][0]==-1)
	    {
		    break;
	    }
    }

    delete[] result;  
    delete[] even;

    return 0;
}
