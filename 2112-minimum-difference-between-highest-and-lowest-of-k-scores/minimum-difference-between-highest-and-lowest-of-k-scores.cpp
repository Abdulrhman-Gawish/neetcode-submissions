class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        if (k == 1)
            return 0;

        int diff = 1e5+3;
        for(int i = 0; i <= nums.size() - k; i++){
            diff = min(diff, abs(nums[i] - nums[i+k-1]));
        }
        return diff;
    }
};