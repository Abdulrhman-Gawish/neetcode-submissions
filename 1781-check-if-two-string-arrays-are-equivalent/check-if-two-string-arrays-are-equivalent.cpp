class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string str_one = "", str_two = "";;

        for(string &s: word1){
            str_one+=s;
        }

        for(string &s: word2){
            str_two+=s;
        }

        return str_one == str_two;
        


    }
};