class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevsubarraylen = 0;
        int i=0;
        int result =0;
        while(i<n){
            int j=i;
            while(j+1 < n && nums[j] <= nums[j+1])
                j++;
            
            int len = j-i+1;

            result = max(result, min(len+1, n));

            if(i >= 2){
                bool changeleft = (nums[i-2] <= nums[i]);

                bool changecurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);

                if(changeleft || changecurr){
                    result = max(result, prevsubarraylen+len);
                }
            }
            prevsubarraylen = len;
            i=j+1;
        }
        return result;
    }
};