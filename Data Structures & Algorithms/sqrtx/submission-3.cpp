class Solution {
public:
    int mySqrt(int x) {
        int left = 0;
        int right = x;
        int middle;

        while (left <= right)
        {
            middle = left + (right - left) / 2;
            long long sqrt = (long long)middle * middle;
            
            if (sqrt == x)
            {
                return middle;
            }
            if (sqrt > x)
            {
                right = middle - 1;
            }
            else
            {
                left = middle + 1;
            }
        }

        return right;
    }
};