class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxel = INT_MIN;
        int secondmaxel = INT_MIN;
        
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i]) > maxel){
                secondmaxel = maxel;
                maxel = abs(nums[i]);
            }else if(abs(nums[i]) > secondmaxel){
                secondmaxel = abs(nums[i]);
            }
        }
        return 1LL * maxel * secondmaxel * 1e5;
    }
};