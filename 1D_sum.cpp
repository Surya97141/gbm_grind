class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        //nums.size saves variable space
        
        for(int i=1; i<nums.size();i++)
        {
            nums[i]+=nums[i-1];
        }
        return nums;
    }
};
