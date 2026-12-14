class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int l, r;
        l=0,r=l; 
        int c=0;
        int ans = 0;
        unordered_set<int>st;
        while(r<s.size())
        {
            while(st.find(s[r])!=st.end())
            {
                st.erase(s[l]);
                c--;
                l++;
            }
            st.insert(s[r]);
            c++;
            r++;
            ans = max(ans,c);
        }
        return ans;
    }
};
