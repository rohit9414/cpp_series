class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int>ans;
        if(digits[digits.size()-1]!=9){
        digits[digits.size()-1]= digits[digits.size()-1]+1;
        return digits;
        }else 
        {
           int i=digits.size()-1;
           while(i>-1 and digits[i]==9)
           {
              ans.push_back(0);
              i--;
           }
           if(i==-1)
           ans.push_back(1);
           if(i>-1)
           {
            ans.push_back(digits[i]+1);
            i--;
           }
           while(i>-1)
           {
            ans.push_back(digits[i]);
            i--;
           }
           int f=0,s=ans.size()-1;
           while(f<s)
           {
             swap(ans[f],ans[s]);
             f++;
             s--;
           }
        }
        return ans;
    }
};