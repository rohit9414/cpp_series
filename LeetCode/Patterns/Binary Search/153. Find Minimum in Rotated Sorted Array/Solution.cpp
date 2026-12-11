class Solution {
public:
    int findMin(vector<int>& nums) {

        int srt = 0, end = nums.size() - 1;

        if(nums[0] < nums[nums.size()-1])
            return nums[0];

        while(srt < end)
        {
            int mid = srt + (end-srt)/2;

            if(nums[mid] > nums[mid+1])
                end = mid;
            else
                srt = mid+1;
        }

        return nums[srt];
    }
};