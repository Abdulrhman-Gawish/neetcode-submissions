
class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const int MOD = 1e9 + 7;

        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<long long> power(n);
        power[0] = 1;

        for (int i = 1; i < n; i++) {
            power[i] = (power[i - 1] * 2) % MOD;
        }

        int l = 0, r = n - 1;
        long long ans = 0;

        while (l <= r) {
            int sum = nums[l] + nums[r];

            if (sum <= target) {
                ans = (ans + power[r - l]) % MOD;
                l++;
            } else {
                r--;
            }
        }

        return ans;
    }
};
