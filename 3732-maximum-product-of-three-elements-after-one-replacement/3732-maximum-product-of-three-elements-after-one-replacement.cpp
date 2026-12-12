class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxel = INT_MIN;
        int secondmaxel = INT_MIN;
        int n= nums.size();
        for(int i=0;i<n;i++){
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