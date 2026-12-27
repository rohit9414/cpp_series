class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long  first=LLONG_MIN,second=LLONG_MIN,third=LLONG_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>first)
            {
             third=second;
             second=first;
             first=nums[i];
            }
            if(nums[i]<first&&nums[i]>second)
            {
            third=second;
            second=nums[i];
            }
            if(nums[i]>third&&nums[i]<second)
            third=nums[i];
        }
        if(third>=INT_MIN)
        return third;
        else
        return first;

    }
};