class Solution {
public:
    int firstUniqChar(string s) {

        queue<pair<char, int>> q;
        int freq[26];
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            q.push({s[i], i});
        }

        while (!q.empty()) {
            auto [c, idx] = q.front();
            if(freq[c-'a'] == 1){
                return idx;
            }

            q.pop();
        }
        return -1;
    }
};