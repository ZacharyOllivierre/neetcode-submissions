class Solution {
public:
    bool isPalindrome(string s) {
        
        int left = 0;
        int right = s.size() -1;

        while (left < right)
        {
            while (!isalnum(s[left]))
            {
                cout << "Skipped " << s[left];
                left++;
            }

            while (!isalnum(s[right]))
            {
                cout << "Skipped " << s[right];
                right--;
            }

            if (toupper(s[left]) != toupper(s[right]) && left < right)
            {
                return false;
            }

            left++;
            right--;
        }
        return true;
    }
};
