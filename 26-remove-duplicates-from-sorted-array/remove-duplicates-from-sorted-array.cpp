class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> st;
        for(int &i: nums){
            st.insert(i);
        }

        nums.clear();

        for(auto &item: st){
            nums.push_back(item);
        }
        return nums.size();

    }
};