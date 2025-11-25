#include<bits/stdc++.h>
using namespace std;

int longestPeak(vector<int> array)
{
    int longest=0;
    int n=array.size();
    int i=1;
    while(i<n-1)
    {
        if(array[i]>array[i-1] && array[i]>array[i+1])
        {
            int left=i-2;
            while(left>=0 && array[left]<array[left+1])
            {
                left--;
            }
            int right=i+2;
            while(right<n && array[right]<array[right-1])
            {
                right++;
            }
            int currentPeakLength=right-left-1;
            longest=max(longest, currentPeakLength);
            i=right;
        }
        else
        {
            i++;
        }
    
     }
  return longest;
}  
  