#include<iostream>

using namespace std;

// Function that reverse the Sentence.
/*
void reverse_sentence(char arr[], int size)
{
	int start=0;
	int end=size-1;
	
	while(start<end)
	{
		char temp=arr[start];
		arr[start]=arr[end];
		arr[end]=temp;
		
		start++;
		end--;
		
	}
}
*/

// Function that reverse the words but order is same.

void reverse_words(char arr[], int size)
{
	int start=0;
	
	for(int i=0; i<=size; i++)
	{
		
		if(arr[i] == ' ' || arr[i] == '\0')
		{
			int end=i-1;
			
			while(start<end)
			{
				char temp=arr[start];
				arr[start]=arr[end];
				arr[end]=temp;
				
				start++;
				end--;
			}
			
			start=i+1;
		}
	}	
}


// Function that convert the vowels into uppercase and consonants to lower case in the Sentence.

void case_convert(char arr[], int size)
{
	int new_word=1;
	
    for(int i=0; i<size; i++)
    {
        char c=arr[i];

        if(c==' ')
		{
            new_word=1;
            continue;
        }

        if(c=='a'|| c=='e'|| c=='i'|| c=='o'|| c=='u' || c=='A'|| c=='E'|| c=='I'|| c=='O'|| c=='U')
        {
            if(c>='a' && c<='z')
			{
                arr[i]=c-32;
            }
            else 
			{
                arr[i]=c;
            }
            new_word=0;
        }
        else
        {
            if(new_word==1)
			{
                if(c>='a' && c<='z')
                {
                	arr[i]=c-32;
				}
                    
                else
                    arr[i] = c;
                new_word=0;
            }
            else
			{
                if(c>='A' && c<='Z')
                {
                    arr[i]=c+32;                	
				}

                else
                    arr[i]=c;
            }
        }
    }
}


// Function that removes the spaces in the Sentence.

int remove_spaces(char arr[], int size)
{
	int j=0;
	
	for(int i=0; i<size; i++)
	{
		if(arr[i]!=' ')
		{
			arr[j++]=arr[i];
			
		}
	}
	
	arr[j]='\0';   // Set the null terminate;
		
	return j;     // Returning new size of array after removing spaces.
}


// Function that called the modified array.

void display(char arr[], int new_size)
{
	for(int i=0;i<new_size; i++)
	{
		cout<<arr[i];
	}
	
}


// Main Body.

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	
	char arr[100];   // Taking default size of the array of 100.
	
	cout<<"\n Enter the Sentence : ";
	cin.getline(arr,100);                // use getline function to take the String with spaces.
	
	int length=0;
	
	while(arr[length]!= '\0' )          // Loop for determined the length of the array.
	{
		length++;
	}
	
//	reverse_sentence(arr,length);      // For reverse the character array.    (Function)
	
	reverse_words(arr,length);         // For reverse the words but order are same.  (Function)
	
	case_convert(arr,length);          // For convert the case in which vowels to uppercase and consonants to lower case. (Function)
	
	int new_length=remove_spaces(arr,length);        // For removing the space in the array. (Function)
	
	cout<<"\n Modified Array is : ";
	
	display(arr,new_length);
	
	return 0;
}