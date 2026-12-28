class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prd=1,temp=1,ans=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            prd*=nums[i];
            temp*=nums[i];
            ans=max(prd,ans);
            ans=max(ans,temp);
            if(prd<=0)
            prd=1;
        }
        return ans;
    }
};