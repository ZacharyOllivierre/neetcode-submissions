class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;
        int maxVolume = 0;

        while (left < right)
        {
            int volume = (right - left) * min(heights[left], heights[right]);

            if (volume > maxVolume)
            {
                maxVolume = volume;
            }

            heights[left] < heights[right] ? left++ : right--;
        }
        return maxVolume;
    }
};
