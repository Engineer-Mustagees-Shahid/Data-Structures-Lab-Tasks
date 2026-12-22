#include<iostream>
#include<cstdlib>
#include<ctime>

using namespace std;

class Guess_Game{
	
	private:
		
		int guess;
	
	public:
		
		// Function to handle guessing logic for both players
		
		void Guess(int target, int player)
		{
			
			// Check which player's turn it is
			
			if(player==1)
			{
				cout<<"\n Player 1 turns : "<<endl;
			}
			
			else
			{
				cout<<"\n Player 2 turns : "<<endl;
			}
			
			// Take input guess from player
			
			cout<<"\n Guess the number : ";
			cin>>guess;
						
			// If guess matches the target number
			
			if(guess==target)
			{
				cout<<"\n \"Congratulation\" "<<player<<"! You Won ! "<<endl;
				return;
			}
			
			// If guess is less than target
			
			else if(guess<target)
			{
				cout<<"\n You Guess low ! "<<endl;
			}
			
			// If guess is greater than target
			
			else
			{
				cout<<"\n You Guess high ! "<<endl;
			}
			
			// Recursive call to switch player turns
			
			Guess(target,player==1 ? 2:1);   //Recursive Call
		}	
};

int main()
{
	// Display student details
	
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	// Generate random number between 1 and 100
	
	srand(time(0));
	int target= rand() % 100+1;
	
	// Game introduction messages
	
	cout<<"\n Welcome to the Number Guessing Game! "<<endl;
    cout<<"\n Two players take turns to guess the number. "<<endl;
	
	// Create object and start game with Player 1
	
	Guess_Game g;
	g.Guess(target,1);
	
	return 0;
}
