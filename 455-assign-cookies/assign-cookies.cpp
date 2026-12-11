class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int count = 0;
        int l = 0, r = 0;
        while (l < g.size() and r < s.size()){
            if(s[r] >= g[l]){
                count++;
                l++, r++;
            }else{
                r++;
            }
        }



        return count;
    }
};