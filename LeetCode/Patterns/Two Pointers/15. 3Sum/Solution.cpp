class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int >>ans;
        for(int i=0;i<nums.size()-2;i++)
        {
            int f=i+1;
            int s=nums.size()-1;
            if(i > 0 && nums[i] == nums[i-1])
               continue;
             while(f<s)
             {
                if(nums[i]+nums[f]+nums[s]==0)
                {
                ans.push_back({nums[i],nums[f],nums[s]});
                 s--;f++;
                while(f < s &&nums[f]==nums[f-1])
                  f++;
             
                while(f < s &&nums[s]==nums[s+1])
                  s--;
                }
                else if(nums[i]+nums[f]+nums[s]>0)
                s--;
                else
                f++;
             }
             
        }
        
        return ans;
    }
};