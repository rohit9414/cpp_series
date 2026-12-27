class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int first=INT_MIN,second=INT_MIN,third=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>=first)
            {
             second=first;
             first=nums[i];
            }
            if(nums[i]<first&&nums[i]>=second)
            {
            third=second;
            second=nums[i];
            }
            if(nums[i]>=third&&nums[i]<second)
            third=nums[i];
        }
        if(third>INT_MIN)
        return third;
        else
        return first;

    }
};