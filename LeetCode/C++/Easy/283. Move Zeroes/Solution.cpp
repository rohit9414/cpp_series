class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int idx=nums.size()-1;
        int i=0;
        while(i<=idx)
        {  
            if(nums[i]==0){
            for(int j=i;j<idx;j++)
            {
                nums[j]=nums[j+1];
            }
            nums[idx]=0;
            idx--;
            }
            
            if(nums[i]!=0)
            i++;
        }
    }
};