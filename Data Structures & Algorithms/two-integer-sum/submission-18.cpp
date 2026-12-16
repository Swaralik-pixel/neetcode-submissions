class Solution
{
public :
    int i = 0, j = 0;
public:

    vector<int> twoSum(vector<int>& nums, int target) 
    {
    
            for(i = 0 ; i < nums.size() ; i++)
            {
                for (j = i + 1; j < nums.size(); j++ )
                {
                    if( nums[i] +  nums[j] == target)
                    {
                        return {i , j};
                    }
                       
                }
            
            }
            return{};
    }
};
