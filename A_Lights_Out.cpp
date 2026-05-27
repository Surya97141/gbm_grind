#include <bits/stdc++.h>
using namespace std;
//.

int main()
{
    vector<vector<int>> arr(5, vector<int>(5, 0));
    
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cin >> arr[i][j];
        }
    }

    for(int i=1; i<=3 ;i++)
    {
        for(int j=1; j<=3; j++)
        {
            int totalPresses = arr[i][j]+arr[i-1][j] +arr[i+1][j]+
                               arr[i][j-1]+arr[i][j+1];

            if(totalPresses % 2 == 0)
            {
                cout<<1;
            }           
            else
            {
                cout<< 0;
            }        
        }
        cout<<"\n";
    }
    return 0;
}
