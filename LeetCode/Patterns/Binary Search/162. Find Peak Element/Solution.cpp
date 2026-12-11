class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int srt = 0;
        int end = nums.size() - 1;

        while (srt < end) {

            int mid = srt + (end - srt) / 2;

            if (nums[mid] > nums[mid + 1]) {
                end = mid;
            }
            else {
                srt = mid + 1;
            }
        }

        return srt;
    }
};