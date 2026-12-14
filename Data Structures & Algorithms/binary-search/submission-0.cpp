class Solution {
public:
    int bsearch(vector<int>& nums, int target , int l, int r) 
    {
        if(l>r)
            return -1;

        int m = (l+r)/2;

        if (nums[m] == target)
            return m;
        else if(nums[m]<target)
            return bsearch(nums,target,m+1,r);
        else
            return bsearch(nums,target,l,m-1);
    }
    int search(vector<int>& nums, int target )
    {
        int n = nums.size();
        return bsearch(nums,target,0,n-1);
    }
};
