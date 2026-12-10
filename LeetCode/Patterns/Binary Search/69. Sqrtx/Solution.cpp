class Solution {
public:
    int mySqrt(int x) {
     int ans=0;
     int srt=1,end=x;
     long long mid=0;
     while(srt<=end)
     {
        mid=srt+(end-srt)/2;
        if(mid*mid==x)
        {
            return mid;
        }
        else if(mid*mid>x)
        {
            end=mid-1;
        }
        else
        {
            ans=mid;
            srt=mid+1;
        }
     } 
     return ans;  
    }
};