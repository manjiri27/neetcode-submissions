
class Solution {
public:
    int hamming(int x)
    {
        int c = 0;

        while(x)
        {
            if((x & 1) == 1)
                c++;

            x = x >> 1;
        }

        return c;
    }

    vector<int> countBits(int n)
    {
        vector<int> res;

        for(int i = 0; i <= n; i++)
        {
            res.push_back(hamming(i));
        }

        return res;
    }
};

