class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int i=0,j=nums.size()-1,ans=0;
        while(i<j)
        {
            if(nums[i]>nums[j])
            i++;
            else
            {
                if(ans<nums[j]-nums[i])
                ans=nums[j]-nums[i];
            j--;
            }
        }
        return ans;
    }
};