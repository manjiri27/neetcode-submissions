class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) 
    {
        int res = INT_MIN;
        for(int i=0 ; i< nums.size(); i++)
        {
            int c=0;
            for(int j=i ; j<nums.size(); j++)
            {
                if(nums[j] == 1)
                    c++;
                else
                    break;
            }
            res = max(res,c);
        }   
        return res;
    }
};