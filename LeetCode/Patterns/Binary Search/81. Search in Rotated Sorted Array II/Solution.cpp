class Solution {
public:
    int search(vector<int>& nums, int target) {
        int srt=0,end=nums.size()-1,mid;
        while(srt<=end)
        {
            mid=srt+(end-srt)/2;
            if(nums[mid]>=nums[nums.size()-1])
            {
                if(target==nums[mid])
                    return true;
                else if(target<nums[mid] && target>=nums[0])
                    end=mid-1;  
                else
                    srt=mid+1; 
            }
            else
            {
                if(nums[mid]==target)
                    return true;
                else if(target>nums[mid] && target<=nums[nums.size()-1])
                    srt=mid+1;
                else 
                    end=mid-1;
            }
        }
        return false;
    }
};