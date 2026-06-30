class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = "";

        for (const char& c : strs[0])
        {
            for (int i = 1; i < strs.size(); i++)
            {
                if (c != strs[i][prefix.size()])
                {
                    return prefix;
                }
            }
            prefix += c;
        }
        return prefix;
    }
};