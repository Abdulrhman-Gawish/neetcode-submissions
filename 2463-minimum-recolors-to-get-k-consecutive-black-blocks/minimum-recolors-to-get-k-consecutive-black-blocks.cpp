class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int ans = 10000000;
        for(int i = 0; i <= blocks.size() - k; i++){
            string sub = blocks.substr(i, k);
            int n = count(sub.begin(), sub.end(), 'W');
            ans = min(ans, n);
        }
        return ans;
    }
};