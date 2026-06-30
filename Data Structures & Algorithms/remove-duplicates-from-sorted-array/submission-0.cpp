class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int unique = 1;
        int lastNum;

        for (int i = 1; i < nums.size(); i++)
        {
            lastNum = nums[i - 1];

            if (nums[i] == lastNum)
            {
                nums.erase(nums.begin() + i);
                i--;
            } 
            else
            {
                unique++;
            }
        }

        return unique;
    }
};