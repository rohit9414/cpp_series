class Solution {
public:
    int findMin(vector<int>& nums) {
        int srt=0,end=nums.size()-1,mid=0;
        if(nums[0]<nums[nums.size()-1])
        return nums[0];
        while(srt<=end)
        {   mid=end+(srt-end)/2;
            if(nums[mid]<nums[mid-1]&&nums[mid]<nums[mid+1])
            return nums[mid];
            else if(nums[mid]>nums[0])
            srt=mid+1;
            else
            end=mid-1;
        }
    return -1;
    }
};