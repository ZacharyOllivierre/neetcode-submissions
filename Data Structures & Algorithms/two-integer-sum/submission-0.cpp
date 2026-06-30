class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int, int> s;

        for (int i = 0; i < nums.size(); i++)
        {
            int difference = target - nums[i];

            if (s.count(difference))
            {
                return {s[difference], i};
            }

            s[nums[i]] = i;
        }
        return {-1, -1};
    }
};
