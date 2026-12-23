class Solution
{
public:

    int spf(int x)
    {
        if(x % 2 == 0)
            return 2;

        for(int i = 3; 1LL * i * i <= x; i += 2)
        {
            if(x % i == 0)
                return i;
        }
        return x;
    }
    long long minimumMaxValue(int n, int index, int value)
    {
        vector<long long> ravonexqil = {n, index, value};

        if(value == 1)
            return -1;

        int p = spf(value);
        long long maxLeft = 0;

        if(value % 2 == 0)
        {
            maxLeft = (value - 1) / 2;
        }
        else
        {
            maxLeft = (value - p) / 2;
        }

        if(index > maxLeft)
            return -1;
        long long right = n - index - 1;
        long long ans = value;

        if(right > 0)
        {
            if(value % 2 == 0)
            {
                ans += 2LL * right;
            }
            else
            {
                ans += p + 2LL * (right - 1);
            }
        }
        return ans;
    }
};
