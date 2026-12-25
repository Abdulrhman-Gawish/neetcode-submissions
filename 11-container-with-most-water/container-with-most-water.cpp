class Solution {
public:
    int getArea(int l, int h) { return (l * h); }
    int maxArea(vector<int>& height) {
        int n = height.size();
        int ans = -1;
        int left = 0, right = n - 1;

        while (left < right) {
            int area = getArea(min(height[left], height[right]), right - left);
            ans = max(ans, area);

            if (height[left] <= height[right]) {
                left++;
            } else {
                right--;
            }
        }

        return ans;
    }
};