class Solution {
public:
    bool isPalindrome(string s) {
        string str="";
      for(int i = 0; i < s.size(); i++) {
            if(isalnum((unsigned char)s[i])) {
                str = str + (char)tolower((unsigned char)s[i]);
            }
        }
       int i=0,j=str.size()-1;
       while(i<j)
       {
        if(str[i]!=str[j])
        return false;
        i++;
        j--;
       }
       return true;
    }
};