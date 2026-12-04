class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0;
        int ans=-1;
        while(i<s.length())
        {
            if(s[i]==s[s.length()-1-i])
            {
                ans=i;
                break;
            }
            i++;
        }
        return ans;
    }
};