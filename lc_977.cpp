class Solution
{
public:
    vector<int> sortedSquares(vector<int> &nums)
    {
        vector<int> arr(nums.size(), 0);
        int left = 0, i;
        int n = nums.size();

        int right = n - 1;
        for (i = nums.size() - 1; i >= 0; i--)
        {
            if (abs(nums[left]) > abs(nums[right]))
            {
                arr[i] = nums[left] * nums[left];
                left++;
            }
        }
        else
        {
            arr[i] = nums[right] * nums[right];
            right--;
        }
    }
    return arr;
}
};