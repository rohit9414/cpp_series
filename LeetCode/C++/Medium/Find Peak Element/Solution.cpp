class Solution {
public:
    int findPeakElement(vector<int>& nums) {
       long long srt=0,end=nums.size()-1,mid,ans=-1;
       while(srt<=end)
       {
           mid=srt+(end-srt)/2;
           if(nums[mid]>nums[mid-1]&&nums[mid]>nums[mid+1])
              return mid;
            else if(nums[mid]>nums[mid-1]&&nums[mid]<nums[mid+1])
               srt=mid+1;
            else
                end=mid-1;
       } 
       return mid;
    }
};