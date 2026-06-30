class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size())
        {
            return 0;
        }
        
        unordered_map<char, int> w1;
        unordered_map<char, int> w2;

        for (const char& c : s)
        {
            w1[c]++;
        }
        for (const char& c : t)
        {
            w2[c]++;
        }
        
        for (const char& c : s)
        {
            if (w1[c] != w2[c])
            {
                return false;
            }
        }

        return true;
    }
};
