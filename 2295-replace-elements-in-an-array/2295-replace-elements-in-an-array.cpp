class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        //step1: store each index with its index
        unordered_map<int, int> indexmap;
        for(int i=0;i<n;i++){
            indexmap[nums[i]] =i;
        }
        for(auto& operation: operations){
            int oldv = operation[0];
            int newv = operation[1];

            int index = indexmap[oldv];

            nums[index] = newv;

            indexmap.erase(oldv);
            indexmap[newv] = index;
        }

        return nums;
    }
};