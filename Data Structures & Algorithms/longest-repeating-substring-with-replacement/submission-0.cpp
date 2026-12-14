class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int l=0 ,r=l,ans=0;
        unordered_map<int,int>st;
        int mxfreq = 0;
        while(r<s.size())
        {
            st[s[r]]++;
            mxfreq = max(mxfreq,st[s[r]]);


            if((r-l+1) - mxfreq >k)
            {
                st[s[l]]--;
                l++;
            }
            
            ans = max(ans,r-l+1);
            r++;
        }
        return ans;
    }
};
//important hook - we need max frequency of character rtaher than consecutive same elements max length.