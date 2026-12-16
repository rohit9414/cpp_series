class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx=nums.size()-1,j;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                for(j=i;j<idx;j++)
                {
                    nums[j]=nums[j+1];
                }
                nums[idx]=0;
                
            }
            
        }
    }
};