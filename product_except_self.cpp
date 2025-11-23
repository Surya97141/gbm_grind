class Solution
{
public:
    vector<int> productExceptSelf(vector<int> &nums)
    {
        
        int n = nums.size();
        vector<int> result(n,1);
        int leftproduct=1;
        for (i = 0; i < n; i++)
        {
            result[i]=leftproduct;
            leftproduct*=nums[i];
        }
        int rightproduct=1;
        for (j = n-1; j >= n; j--)
        {
            result[j]=rightproduct;
            rightproduct*=nums[j];
        }
        return result;
    }
};