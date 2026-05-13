#include<bits/stdc++.h>
using namespace std;
// this took quite a lot of effort

bool isNonAttackingPlacement(int row, int col,
                            unordered_set<int>& blockedColumns,
                            unordered_set<int>& blockedUpDiagonals,
                            unordered_set<int>& blockedDownDiagonals);

void placeQueen(int row, int col, 
                unordered_set<int>& blockedColumns,
                unordered_set<int>& blockedUpDiagonals,
                unordered_set<int>& blockedDownDiagonals);

void removeQueen(int row, int col,
                 unordered_set<int>& blockedColumns,
                 unordered_set<int>& blockedUpDiagonals,
                 unordered_set<int>& blockedDownDiagonals);

int getNumberOfNonAttackingQueenPlacements(int row, int boardSize,
                                             unordered_set<int>& blockedColumns,
                                             unordered_set<int>& blockedUpDiagonals,
                                             unordered_set<int>& blockedDownDiagonals);

int nonAttackingQueens(int n) {
  unordered_set<int> blockedColumns;
  unordered_set<int> blockedUpDiagonals;
  unordered_set<int> blockedDownDiagonals;

  return getNumberOfNonAttackingQueenPlacements(0, n, blockedColumns,
                                                blockedUpDiagonals,
                                                blockedDownDiagonals);
 
}


int getNumberOfNonAttackingQueenPlacements(int row, int boardSize,
                                           unordered_set<int>& blockedColumns,
                                           unordered_set<int>& blockedUpDiagonals,
                                           unordered_set<int>& blockedDownDiagonals)
{
  if(row == boardSize)
  {
    return 1;
  }

  int validPlacements = 0;

  for(int col=0; col<boardSize; col++)
    {
      if(isNonAttackingPlacement(row, col, blockedColumns,
                                   blockedUpDiagonals, blockedDownDiagonals))
      {
        placeQueen(row, col, blockedColumns, blockedUpDiagonals, blockedDownDiagonals);
        validPlacements += getNumberOfNonAttackingQueenPlacements(row+1, boardSize,
                                                                  blockedColumns,
                                                                  blockedUpDiagonals, blockedDownDiagonals);

        removeQueen(row, col, blockedColumns, blockedUpDiagonals, blockedDownDiagonals);
      }
    }
  return validPlacements;
}

bool isNonAttackingPlacement(int row, int col,
                             unordered_set<int>& blockedColumns,
                             unordered_set<int>& blockedUpDiagonals,
                             unordered_set<int>& blockedDownDiagonals)
{
  if(blockedColumns.count(col)){
     return false;
  }
  if(blockedUpDiagonals.count(row+col))
  {
    return false;
  }
  if(blockedDownDiagonals.count(row-col))
  {
    return false;
  }
  return true;
}

void placeQueen(int row, int col,
                unordered_set<int>& blockedColumns,
                unordered_set<int>& blockedUpDiagonals,
                unordered_set<int>& blockedDownDiagonals)
{
  blockedColumns.insert(col);
  blockedUpDiagonals.insert(row + col);
  blockedDownDiagonals.insert(row - col);
}

void removeQueen(int row, int col,
                unordered_set<int>& blockedColumns,
                unordered_set<int>& blockedUpDiagonals,
                unordered_set<int>& blockedDownDiagonals)
{
  blockedColumns.erase(col);
  blockedUpDiagonals.erase(row + col);
  blockedDownDiagonals.erase(row - col);
}

int main()
{
  int n;
  cout<<"N-Queens Solutions: " << endl;
  for(int i=1 ; n<=10; n++)
    {
      cout << "n= " << n <<": " <<nonAttackingQueens(n)<<" solutions" <<endl;
    }
  return 0;
}

//rain check 

