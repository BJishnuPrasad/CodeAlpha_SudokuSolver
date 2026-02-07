//Sudoku Solver

#include<iostream>
using namespace std;
#define N 9

bool isSafe(int grid[N][N],int row,int col,int num)
{
	
	//row and col check
	for(int i=0;i<N;i++)
	{
		if(grid[row][i]==num || grid[i][col]==num) return false;
	}
	int strow=row-row%3;
	int stcol=col-col%3;
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			if(grid[strow+i][stcol+j]==num)
			{
				return false;
			}
		}
	}
	return true;
}

bool SudokuSolver(int grid[N][N])
{
	int row=-1,col=-1;
	bool emptyFound=false;
		for(int i=0;i<N;i++)
		{
			for(int j=0;j<N;j++)
			{
				if(grid[i][j]==0){
					row=i;
					col=j;
					emptyFound=true;
					break;
				}	
			}
			if(emptyFound) break;
        }
	if(!emptyFound) return true;
	
//trying digits 1-9
	for(int num=1;num<=9;num++)
	{
		if(isSafe(grid,row,col,num))
		{
			grid[row][col]=num;
			
			if(SudokuSolver(grid)) return true;
			
			grid[row][col]=0;
		}
	}
	return false;
}

void printGrid(int grid[N][N])
{
	for(int i=0;i<N;i++)
	{
		for(int j=0;j<N;j++)
		{
			cout<<grid[i][j]<<"  ";
			
		}
		cout<<endl;
	}
}

//MAIN SECTION WHERE USER ENTERS HIS INPUT

int main()
{
	int grid[N][N];
	cout<<"Enter Sudoku(0 for empty cells):\n";
	for(int i=0;i<N;i++)
	{
		cout<<"Enter row:"<<i+1<<":";
		for(int j=0;j<N;j++)
		{
			cin>>grid[i][j];
		}
	}
	if(SudokuSolver(grid)){
		cout<<"Solved Sudoku \n";
		printGrid(grid);
	}
	else
	{
		cout<<"No solution exists\n";
	}
	return 0;
}
