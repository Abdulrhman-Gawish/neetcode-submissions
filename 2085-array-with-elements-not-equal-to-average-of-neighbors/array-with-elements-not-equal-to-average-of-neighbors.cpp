
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        sort(nums.begin(), nums.end());

        int i = 0;

        for (int j = 0; j < n; j += 2) {
            ans[j] = nums[i];
            i++;
        }

        for (int j = 1; j < n; j += 2) {
            ans[j] = nums[i];
            i++;
        }

        return ans;
    }
};
