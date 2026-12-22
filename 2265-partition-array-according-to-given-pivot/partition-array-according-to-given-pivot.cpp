class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int j = 0;
        vector<int> remaining;
        int count = 0;
        for(int i = 0; i< nums.size(); i++){
            int element = nums[i];
            if(nums[i] < pivot){
                nums[j] = element;
                j++;
            }else if(nums[i]== pivot){
                count++;
            }else{
                remaining.push_back(element);
            }
        }
        while(count){
            count--;
            nums[j] = pivot;
            j++;
        }

        for(int &i: remaining){
            nums[j] = i;
            j++;
        }

        return nums;
    }
};