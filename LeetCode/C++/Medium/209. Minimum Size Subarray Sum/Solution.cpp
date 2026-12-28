class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        if(nums.size()<2)
          {
            if(nums[0]>=target)
            return 1;
            else 
            return 0;
          }
        int l=INT_MAX,i=0,j=0,sum=nums[i];
        
        
        while(j<nums.size())
        {
            if(i<=j&&sum>=target)
            {
                if(l>j-i+1){
                l=j-i+1;
                }
            sum=sum-nums[i];
            i++;
            }
            else 
            {
                j++;
                if(j<nums.size())
               sum+=nums[j];
               
            }
        }
        if(l!=INT_MAX)
        return l;
        else 
        return 0;
    }
};