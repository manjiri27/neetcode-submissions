class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
        unordered_map<int,int>mp;
        for(int i=0 ; i<nums.size() ; i++)
        {
            mp[nums[i]]++;
        }

        for(auto a : mp)
        {
            if(a.second <2)
            {
                return a.first;
                break;
            }
        }
        return -1;
    }
};
