#include<iostream>

using namespace std;

// Size of maze

#define N 5

// Function to check if lion can move to (x, y)

bool is_Safe(int maze[N][N],int x,int y,int sol[N][N])
{
	if(x >=0 && x<N && y>=0 && y<N && maze[x][y]==1 && sol[x][y]==0)
	{
		return true;
	}
	return false;
}

// Recursive function to solve maze using backtracking

bool solve_Maze_Util(int maze[N][N], int x, int y, int sol[N][N])
{
	// If destination is reached
	
	if(x==N-1 && y==N-1)
	{
		sol[x][y]=1;
		return true;
	}
	
	// Check if maze[x][y] is valid move
	
	if(is_Safe(maze,x,y,sol))
	{
		sol[x][y]=1;
		
		// Move right
		
		if(solve_Maze_Util(maze,x,y+1,sol))
		{
			return true;
		}
		
		// Move down
		
		if(solve_Maze_Util(maze,x+1,y,sol))
		{
			return true;
		}
		
		// Move left
		
		if(solve_Maze_Util(maze,x,y-1,sol))
		{
			return true;
		}
		
		// Move up
		
		if(solve_Maze_Util(maze,x-1,y,sol))
		{
			return true;
		}
		
		// Backtracking
		
		sol[x][y]=0;
		return false;
	}
	
	return false;
}

// Function to solve the maze

void solve_Maze(int maze[N][N])
{
	int sol[N][N]={0};
	
	if(solve_Maze_Util(maze,0,0,sol)==false)
	{
		cout<<"\n No solution exists ! "<<endl;
		return;
	}
	
	cout<<"\n Solution Path : "<<endl;
	
	for(int i=0; i<N; i++)
	{
		for(int j=0; j<N; j++)
		{
			cout<<sol[i][j]<<" ";
		}
		cout<<endl;
	}
}

int main()
{
	cout<<"\n\n\t\t\t\t\t\t Name : M.Mustagees Shahid "<<endl<<endl;
	cout<<"\n\t\t\t\t\t\t Reg NO : 24P-3052 "<<endl<<endl<<endl;
	
	// Maze definition: 1=open path, 0=obstacle
	
	int maze[N][N] =
	{
		{1,0,1,0,1},
		{1,1,1,1,0},
		{0,1,0,1,1},
		{1,1,0,1,0},
		{0,1,1,1,1}
	};
	
	solve_Maze(maze);
	
	return 0;
}
