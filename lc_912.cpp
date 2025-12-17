class Solution
{
public:
    vector<int> sortArray(vector<int> &nums)
    {
        int n = nums.size();
        int s;
        for (int pass = 0; pass < n - 1; pass++)
        {
            for (int i = 0; i < n - 1 - pass; i++)
            {
                if (nums[i] > nums[i + 1])
                {
                    s = nums[i];
                    nums[i] = nums[i + 1];
                    nums[i + 1] = s;
                }
            }
        }
        return nums;
    }
};