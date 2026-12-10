class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first=-1,last=-1;
        int srt=0,end=nums.size()-1,mid=0;
        //finding first occurrence of taget element.
        //first searching first occurrence by going left side.
        while(srt<=end){
            mid=srt+(end-srt)/2;
            if(target==nums[mid])
            {
                first=mid;
                end=mid-1;
            }
            else if(nums[mid]<target)
            {
                srt=mid+1;
            }
            else
            {
                end=mid-1;
            }
        }
        //finding last occurrence of target element.
        srt=0;end=nums.size()-1,mid=0;
        while(srt<=end){
            mid=srt+(end-srt)/2;
            if(target==nums[mid])
            {
                last=mid;
                srt=mid+1;
            }
            else if(nums[mid]<target)
            {
                srt=mid+1;
            }
            else
            {
                end=mid-1;
            }
        }
        return{first,last};
    }
};