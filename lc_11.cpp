class Solution {
public:
    int maxArea(vector<int>& height) {
         int l=0;
         int r=height.size()-1;
         int t=0;
         while(l<right)
         {
            int h=min(height[l],height[r]);
            int w=r-l;
            t=max(t, h*w);
            if(height[left]<height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
         }
         return t;
    }
};

