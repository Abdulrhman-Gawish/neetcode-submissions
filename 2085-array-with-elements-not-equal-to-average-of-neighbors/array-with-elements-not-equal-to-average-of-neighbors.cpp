class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // should middle element dayman bigger than i - 1 and i + 1;

        int n = nums.size();
        for (int i = 1; i < n; i += 2) {
            if (nums[i] > nums[i - 1]) {
                swap(nums[i], nums[i - 1]);
            }

            if (i + 1 < n and nums[i] > nums[i + 1]) {
                swap(nums[i], nums[i + 1]);
            }
        }
        return nums;
    }
};