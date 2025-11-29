class Solution
{
public:
    bool isMonotonic(vector<int> &nums)
    {
        int n = nums.size();
        bool isNonDecreasing = true;
        bool isNonIncreasing = true;
        for (int i = 1; i < n; i++)
        {
            if (n == 2)
            {
                return true;
            }
            if (nums[i] < nums[i - 1])
            {
                isNonIncreasing = false;
            }
            if (nums[i] > nums[i - 1])
            {
                isNonDecreasing = false;
            }
            if (!isNonIncreasing && !isNonDecreasing)
            {
                return false;
            }
        }
        return isNonDecreasing || isNonIncreasing;
    }
};