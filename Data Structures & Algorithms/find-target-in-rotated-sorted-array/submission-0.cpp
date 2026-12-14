class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int l = 0,  h= nums.size() - 1 ;

        while(l<=h)
        {
            int m = (l+h) /2;

            if(nums[m] == target)
                return m ;

            if(nums[l]<=nums[m]) // left part is sorted
            {
                if(nums[l]<=target && target<=nums[m])
                {
                    h = m-1; // search for target in left part , restrict search to left section
                }
                else
                {
                    l = m+1; // target not in sorted part that is left , means target is in unsorted part that is right, so go to right part unsorted part, 
                }
            }
            else // right is sorted part
            {
                if(nums[m]<=target && target<=nums[h])
                    l = m+1;
                else
                    h = m-1;
            }
        }
        return -1;
        
    }
};
