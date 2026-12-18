class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int srt=0,end=arr.size()-1;
        while(srt<end)
        {
            if(arr[srt]+arr[end]==target)
            {
                return {srt+1,end+1};
            }else if(arr[srt]+arr[end]>target)
            {
                  end--;
            }
            else 
            srt++;
        }
        return {};
    }
};