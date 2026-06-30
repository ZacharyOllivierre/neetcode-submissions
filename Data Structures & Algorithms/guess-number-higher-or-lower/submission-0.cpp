/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int left = 1;
        int right = INT_MAX;
        int middle;

        while (left <= right)
        {
            middle = left + (right - left) / 2;
            
            int feedback = guess(middle);

            if (feedback == 0)
            {
                return middle;
            }
            if (feedback == -1)
            {
                right = middle - 1;
            }
            else
            {
                left = middle + 1;
            }
        }
        return middle;
    }
};