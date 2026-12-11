class Solution {
public:
    int findMin(vector<int>& nums) {
        int srt=0,end=nums.size()-1,mid=0;
        if(nums[0]<nums[nums.size()-1])
        return nums[0];
        while(srt<end)
        {   mid=srt+(end-srt)/2;
            if(nums[mid]>nums[nums.size()-1])
            srt=mid+1;
            else
            end=mid;
        }
    return nums[srt];
    }
};