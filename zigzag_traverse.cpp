#include<bits/stdc++.h>
using namespace std;

bool isOutOfBounds(int row, int col, int height, int width)
{
    return row<0 || row >= height || col <0 || col>=width;
}

vector<int> zigzagTraverse(vector<vector<int>> array)
{
    if(array.empty())
    {
        return {};
    }

    int height = array.size();
    int width = array[0].size();
    vector<int> result;

    int row=0, col=0;
    bool goingDown = true;

    while(!isOutOfBounds(row, col, height, width))
    {
        result.push_back(array[row][col]);

        if(goingDown)
        {
            if(col == 0 || row ==height-1)
            {
                goingDown = false;
                if(row==height-1)
                {
                    col++;
                }
                else
                {
                    row++;
                }
            }
            else
            {
                row++;
                col--;
            }
        }
        else
        {
            if(row == 0 || col == width-1)
            {
                goingDown = true;
                if(col == width-1)
                {
                    row++;
                }
                else
                {
                    col++;
                }
            }
            else
            {
                row--;
                col++;
            }
        }
    }
    return result;
}