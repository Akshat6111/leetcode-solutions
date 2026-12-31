class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> arr;
        int n = nums.size();
        for(auto it : nums){
            if(it<pivot) arr.push_back(it);
        }
        for(auto it : nums){
            if(it==pivot) arr.push_back(it);
        }
        for(auto it : nums){
            if(it>pivot) arr.push_back(it);
        }
        return arr;
    }
};