class Solution {
public:
    int trap(vector<int>& nums) {
        int mx=0,inx=0,trap=0,idx=0;
        for(int i=0;i<nums.size();i++)
        {
           if(nums[i]>mx)
           {
            mx=nums[i];
            idx=i;
           }
        }
        int rmx=0,lmx=0;
        for(int i=0;i<idx;i++)
        {
            if(rmx>nums[i])
            {
                trap+=rmx-nums[i];
            }
            rmx=max(rmx,nums[i]);
        }
        for(int i=nums.size()-1;i>idx;i--){
            if(lmx>nums[i])
            {
                trap+=lmx-nums[i];
            }
            lmx=max(lmx,nums[i]);
        }
        return trap;
   }
};