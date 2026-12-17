class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> vec;
        map<int, int> freq;

        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        nums.clear();

        for (auto& i : freq) {
            if (i.second < 2) {
                vec.push_back(i.first);
            } else {
                for (int j = 0; j < 2;j++) {
                    vec.push_back(i.first);
                }
            }
        }

        sort(vec.begin(), vec.end());
        nums = vec;
        return nums.size();
    }
};