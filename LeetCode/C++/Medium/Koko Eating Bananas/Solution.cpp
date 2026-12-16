class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int srt=1,end=0,mid,ans,time=0;
        for(int i=0;i<piles.size();i++)
        {
            end=max(end,piles[i]);
        }
        while(srt<=end)
        {
            time=0;
            mid=srt+(end-srt)/2;
            for(int i=0;i<piles.size();i++)
            {
                time+=ceil((double)piles[i]/mid);
            }
            if(time<=h)
            {
                ans=mid;
                end=mid-1;
            }
            else
            {
                srt=mid+1;
            }

        }
        return ans;
    }
};