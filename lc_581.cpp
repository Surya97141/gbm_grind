class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        
        // Handle edge case: single element is always sorted
        if (n <= 1) return 0;
        
        double minOutOfOrder = numeric_limits<double>::infinity();
        double maxOutOfOrder = -numeric_limits<double>::infinity();
        
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            if (isOutOfOrder(i, num, nums)) {
                minOutOfOrder = min(minOutOfOrder, (double)num);
                maxOutOfOrder = max(maxOutOfOrder, (double)num);
            }
        }
        
        if (minOutOfOrder == numeric_limits<double>::infinity()) {
            return 0;
        }
        
        int left = 0;
        while (minOutOfOrder >= nums[left]) {
            left++;
        }
        
        int right = n - 1;
        while (maxOutOfOrder <= nums[right]) {
            right--;
        }
        
        return right - left + 1;
    }
    
private:
    bool isOutOfOrder(int i, int num, const vector<int>& array) {
        if (i == 0) {
            return num > array[i + 1];
        }
        if (i == array.size() - 1) {
            return num < array[i - 1];
        }
        return num > array[i + 1] || num < array[i - 1];
    }
};