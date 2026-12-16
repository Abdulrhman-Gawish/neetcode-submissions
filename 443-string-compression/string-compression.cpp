class Solution {
public:
    int compress(vector<char>& chars) {
        vector<pair<char, int>> freq;

        for (int i = 0; i < chars.size(); i++) {
            char c = chars[i];

            if (freq.empty() || freq.back().first != c) {
                freq.push_back({c, 1});
            } else {
                freq.back().second++;
            }
        }

        chars.clear();

        for (auto& i : freq) {
            chars.push_back(i.first);

            if (i.second > 1) {
                string cc = to_string(i.second);

                for (char digit : cc) {
                    chars.push_back(digit);
                }
            }
        }

        return chars.size();
    }
};