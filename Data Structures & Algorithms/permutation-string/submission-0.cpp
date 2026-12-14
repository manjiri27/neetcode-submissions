class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        unordered_map<char,int>mp;

        for(int i=0 ; i<s1.size() ; i++)
        {
            mp[s1[i]]++;
        }

        int l=0 , r=0 ;
        while(r<s2.size())
        {  
            mp[s2[r]]--;

            while(mp[s2[r]] < 0)
            {
                mp[s2[l]]++;
                l++;
            }

            if(r-l+1 == s1.size())
                return true;

        
            r++;
        }
        return false;
        
    }
};
// traverse thro s2, if an element in s2 is present in s1 decresese count of that element in s1 , check its consecutive they shld also be present in s1 if not return false . 
