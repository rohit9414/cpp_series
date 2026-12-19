class Solution {
public:

    int findMinIdx(vector<int>&nums)
    {
        int srt=0,end=nums.size()-1,mid;
        while(srt<=end)
        {
            mid=srt+(end-srt)/2;
            if(nums[mid]>nums[nums.size()-1])
            srt=mid+1;
            else
            end=mid-1;
        }
        return srt;
    }
    int finElement(vector<int>&nums,int srt,int end,int target)
    {
       
        while(srt<=end)
        {   int mid=srt+(end-srt)/2;
            if(nums[mid]==target)
            return mid;
            else if(nums[mid]>target)
            end =mid-1;
            else
            srt=mid+1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        if(nums.size()==1)
        {
            if(target==nums[0])
            return 0;
            else return -1;
        }
        int srt=0,end=nums.size()-1;
        int idx =findMinIdx(nums);
        if(target>=nums[0]&&target<=nums[idx-1])
        {
            return finElement(nums,srt,idx-1,target);
        }
        else
        return finElement(nums,idx,end,target);
    
     return -1;
    }
};