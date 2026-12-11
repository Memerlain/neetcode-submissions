#
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> numbers; 
        for (int i = 0; i < nums.size(); i++)
        {
            if (numbers.contains(nums[i]) == true)
            {
                return true;
            }
            else
            {
                numbers.insert({nums[i], 1});
            }
        }
        return false;
    }
};