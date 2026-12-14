class Solution {
public:
    int removeElement(vector<int>& nums, int val) 
    {
        int n = nums.size();
        int c = 0;

        for(int i = 0; i < n; i++)
        {
            if(nums[i] == val)
            {
                c++;

                for(int j = i; j < n-1; j++)
                {
                    nums[j] = nums[j+1];
                }

                i--;  // Check the same index again
                n--;  // Effective array size decreases
            }
        }

        return n;
    }
};