class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        map<int,int>mp;
        for(int a : nums)
        {
                mp[a]++;
        }
        for(auto a : mp)
        {
            if(a.second>=2)
            {
                return true;
                break;
            }
        }
        return false;
    }
};