class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        // find max in candies array
        int maxx = *max_element(candies.begin(), candies.end());

        vector<bool>ans;
        for(int &i: candies){
            if(i + extraCandies >= maxx){
                ans.push_back(true);
            }else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};