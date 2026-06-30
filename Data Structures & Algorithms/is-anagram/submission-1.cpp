class Solution {
public:
    bool isAnagram(string s, string t) {
        
        unordered_map<char, int> letters;

        if (s.size() != t.size())
        {
            return 0;
        }
        
        for (char &c : s)
        {
            letters[c]++;
        }

        for (char &c : t)
        {
            if (letters[c] <= 0)
            {
                return false;
            }
            letters[c]--;
        }

        return true;
    }
};
