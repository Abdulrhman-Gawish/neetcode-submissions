class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int sum = 0;

        for (int start = 0; start < nums.size(); start++) {
            set<int>st;
            for (int end = start; end < nums.size(); end++) {
                st.insert(nums[end]);
                            sum += (st.size() * st.size());

            }
        }
        return sum;
      }  
    };