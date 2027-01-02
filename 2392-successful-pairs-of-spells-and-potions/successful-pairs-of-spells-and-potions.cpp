class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells,
                                vector<int>& potions,
                                long long success) {

        sort(potions.begin(), potions.end());

        vector<int> ans;
        int n = potions.size();

        for (int spell : spells) {

            long long target = (success + spell - 1) / spell;

            auto it = lower_bound(potions.begin(), potions.end(), target);

            ans.push_back(potions.end() - it);
        }

        return ans;
    }
};