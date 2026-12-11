class Solution {
public:
    string firstPalindrome(vector<string>& words) {

        string ans = "";

        for (string& word : words) {
            int l = 0, r = word.size() - 1;
            bool flag = false;
            while (l < r) {
                if (word[l] != word[r]) {
                    flag = true;
                    break;
                }
                l++, r--;
            }
            if (!flag) {
                ans = word;
                break;
            }
        }
        return ans;
    }
};