class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int mx=0;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-1;i++)
        {
           long long diff = (long long)nums[i+1] - nums[i];

             if (diff > 2 && diff > mx)
              {
                   mx = diff;
              }
        }
        return mx;
    }
};