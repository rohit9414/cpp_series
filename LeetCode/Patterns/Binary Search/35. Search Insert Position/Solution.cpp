class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int srt=0,end=nums.size()-1,mid=0;
        while(srt<=end){
            mid=srt+(end-srt)/2;
            if(target==nums[mid])
            {
                return mid;
            }
            else if(target>nums[mid])
            {
                srt=mid+1;
            }
            else
            {
                end=mid-1;
            }
        }
        return srt;
    }
};