class Solution
{
public:
    int findMaxLength(vector<int> &nums)
    {
        unordered_map<int, int> sum_first_index;
        sum_first_index[0] = -1;

        int current_sum = 0;
        int max_len = 0;
        int max_start = 0;
         

        for (int i = 0; i < nums.size(); i++)
        {
            current_sum += (nums[i] == 0) ? -1 : 1;

            if (sum_first_index.find(current_sum) != sum_first_index.end())
            {
                int len = i - sum_first_index[current_sum];
                max_len=max(max_len, len);
            }
            else
            {
                sum_first_index[current_sum] = i;
            }
        }
        return max_len;
    }
};