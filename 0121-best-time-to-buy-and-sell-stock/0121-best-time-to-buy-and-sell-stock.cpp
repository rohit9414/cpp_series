class Solution {
public:
    int maxProfit(vector<int>& nums) {
        // vector<int>prefix(nums.size());
        // prefix[0]=nums[0];
        // vector<int>suffix(nums.size());
        // suffix[nums.size()-1]=nums[nums.size()-1];

        // int ans=0;
        // for(int i=1;i<nums.size();i++)
        // {
        //     if(prefix[i-1]>nums[i])
        //     prefix[i]=nums[i];
        //     else
        //     prefix[i]=prefix[i-1];
        // }
        // for(int i=nums.size()-2;i>=0;i--)
        // {
        //     if(nums[i]>suffix[i+1])
        //     suffix[i]=nums[i];
        //     else
        //     suffix[i]=suffix[i+1];
        // }
        // for(int i=0;i<nums.size();i++)
        // {
        //     if(ans<suffix[i]-prefix[i])
        //     ans=suffix[i]-prefix[i];
        // }
        // return ans;
   
      // Time Limit Exceeded

    //    int ans=0;
    //    for(int i=0;i<nums.size();i++)
    //    { 
    //     for(int j=i+1;j<nums.size();j++)
    //     {
    //        if(nums[j]-nums[i]>ans)
    //        ans=nums[j]-nums[i];
    //     }
    //    }
    //    return ans;
    // best tim complexity
    int profit=0,mini=nums[0],diff;
    for(int i=0;i<nums.size();i++)
    {
        diff=nums[i]-mini;
        profit=max(profit,diff);
        mini=min(mini,nums[i]);
    }
    return profit;

    }
};