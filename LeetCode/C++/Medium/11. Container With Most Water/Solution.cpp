class Solution {
public:
    int maxArea(vector<int>& arr) {
        int ans=0,mid=0;
        for(int i=0;i<arr.size();i++)
        {
            for(int j=i+1;j<arr.size();j++)
            {
                mid=min(arr[i],arr[j])*(j-i);
                if(ans<mid)
                ans=mid;
            }
        }
        return ans;
    }
};