class Solution {
public:
    int maxArea(vector<int>& arr) {
        int ans=0,mid=0,i=0,j=arr.size()-1;
        while(i<j)
        {
            mid=min(arr[i],arr[j])*(j-i);
            if(ans<mid)
            ans=mid;
            if(arr[i]>arr[j])
            j--;
            else
            i++;
        }
        return ans;
    }
};