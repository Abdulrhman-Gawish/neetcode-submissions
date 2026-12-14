class Solution {
public:
    int appendCharacters(string s, string t) {
         int i = 0, j = 0;
        while (i < (int)s.size() and j < (int)t.size()) {
            if (s[i] == t[j]) {
                j++;
            }
            i++;
        }
        if (j == 0) {
            return  t.size();
        } else {
            return  t.size() - j;
        }
    }
};