class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count=1;
        for(int i=0;i<nums.size()-1;i++)
        {
          if(nums[i]!=nums[i+1])
          count++;
        }
        int last=nums[nums.size()-1];
        for(int i=0;i<nums.size()-1;i++)
        {  
            
            while(nums[i]==nums[i+1]&&nums[i]!=last)
            {
                for(int j=i;j<nums.size()-1;j++)
                {
                    nums[j]=nums[j+1];
                }
            }
          
        }
        return count;
    }
};