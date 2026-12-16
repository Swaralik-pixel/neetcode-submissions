class Solution
{
private:
    int i = 0, j = 0;
public:
    bool hasDuplicate(vector<int>& nums)
    {
        for(i = 0; i<nums.size(); i++)
        {
            for(j = i+1; j<nums.size(); j++)
            {
                if (nums[i] == nums[j])
                {
                    return true;
                }
            }
        }
        return false;
    }
};