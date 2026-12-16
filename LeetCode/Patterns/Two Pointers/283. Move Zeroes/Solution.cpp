class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx=nums.size();
        for(int i=0;i<nums.size();)
        {
            if(nums[i]==0)
            {
                for(int j=i;j<idx;j++)
                {
                    nums[j]=nums[j+1];
                }
                nums[idx]=0;
                if(nums[i+1]!=0)
                i++;
            }
            
        }
    }
};