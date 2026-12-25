
class Solution
{
public:
    vector<int> getConcatenation(vector<int>& nums)
    {
        int n = nums.size();

        vector<int> ans(2 * n);

        int *p = nums.data();
        int *r = ans.data();

        // Copy first array
        for (int i = 0; i < n; ++i)
        {
            *(r + i) = *(p + i);
        }

        // Copy second array
        for (int i = 0; i < n; ++i)
        {
            *(r + n + i) = *(p + i);
        }

        return ans;
    }
};
