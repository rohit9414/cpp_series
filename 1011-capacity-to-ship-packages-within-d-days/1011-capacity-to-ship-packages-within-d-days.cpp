class Solution {
public:
    int shipWithinDays(vector<int>& arr, int k) {
         int srt=0,end=0,ans;
        for(int i=0;i<arr.size();i++)
        {
            srt=max(srt,arr[i]);
            end+=arr[i];
        }
        while(srt<=end)
        {
           int mid=srt+(end-srt)/2;
            int count=1,task=0;
            for(int i=0;i<arr.size();i++)
            {
                task+=arr[i];
                if(task>mid)
                {
                    task=arr[i];
                    count++;
                }
            }
            if(count<=k)
            {
                end=mid-1;
                ans=mid;
            }
            else
            {
                srt=mid+1;
            }
        }
        return ans;
    }
};