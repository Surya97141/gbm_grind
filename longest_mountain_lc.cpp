class Solution
{
public:
    int longestMountain(vector<int> &arr)
    {
        int longest = 0;
        int n = arr.size();
        int i = 1;
        while (i < n - 1)
        {
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1])
            {
                int left = i - 2;
                while (left >= 0 && arr[left] < arr[left + 1])
                {
                    left--;
                }
                int right = i + 2;
                while (right < n && arr[right] < arr[right - 1])
                {
                    right++;
                }
                int currentPeakLength = right - left - 1;
                longest = max(longest, currentPeakLength);
                i = right;
            }
            else
            {
                i++;
            }
        }
        return longest;
    }
};