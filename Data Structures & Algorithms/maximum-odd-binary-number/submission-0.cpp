class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = 0;
        int zeros = 0;

        for (char &c : s)
        {
            if (c == '1')
            {
                ones++;
            }
            else
            {
                zeros++;
            }
        }

        ones--;

        string sOne(ones, '1');
        string sZeros(zeros, '0');

        sOne += sZeros;
        sOne += "1";
        return sOne;
    }
};