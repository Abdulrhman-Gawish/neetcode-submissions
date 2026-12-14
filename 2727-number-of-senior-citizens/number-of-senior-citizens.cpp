class Solution {
public:
    int countSeniors(vector<string>& details) {
        int ans = 0;
        string ss = "60";
        for(string &str: details){
            string age = str.substr(11, 2);
            if(age > ss)
            ans++;
        }
        return ans;

    }
};