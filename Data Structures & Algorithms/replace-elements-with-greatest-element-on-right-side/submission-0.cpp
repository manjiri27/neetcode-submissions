class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) 
    {
        int n = arr.size();

        for(int i = 0; i < n-1; i++)
        {
            int rep = arr[i+1];

            for(int j = i+1; j < n; j++)
            {
                rep = max(rep, arr[j]);
            }

            arr[i] = rep;
        }

        arr[n-1] = -1;

        return arr;
    }
};