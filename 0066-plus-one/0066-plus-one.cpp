class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // vector<int>ans;
        // if(digits[digits.size()-1]!=9){
        // digits[digits.size()-1]= digits[digits.size()-1]+1;
        // return digits;
        // }else 
        // {
        //    int i=digits.size()-1;
        //    while(i>-1 and digits[i]==9)//understand condition write first i>-1 because if we write this digits[i]==9 then it start accessing undefind index.
        //    {
        //       ans.push_back(0);
        //       i--;
        //    }
        //    if(i==-1)
        //    ans.push_back(1);
        //    if(i>-1)
        //    {
        //     ans.push_back(digits[i]+1);
        //     i--;
        //    }
        //    while(i>-1)
        //    {
        //     ans.push_back(digits[i]);
        //     i--;
        //    }
        //    int f=0,s=ans.size()-1;
        //    while(f<s)
        //    {
        //      swap(ans[f],ans[s]);
        //      f++;
        //      s--;
        //    }
        // }
        // return ans;

        //optimized way to implement
      for(int i=digits.size()-1;i>-1;i--)
      {
            if(digits[i]<9)
            {
               digits[i]=digits[i]+1;
               return digits;
            }
            digits[i]=0;
      }
      digits.insert(digits.begin(),1);//it insert at begining 
      return digits;
    }
};