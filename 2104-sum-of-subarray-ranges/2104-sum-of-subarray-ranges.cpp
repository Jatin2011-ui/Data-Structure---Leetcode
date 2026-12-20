class Solution {
public:
    //next smaller tp left
    vector<int> getNSL(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            if(st.empty()){
                result[i]  = -1;
            }else{
                while(!st.empty() && arr[st.top()] > arr[i])
                    st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }
    // next smaller to right (index), n if none
    vector<int> getNSR(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;

        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                result[i] = n;
            }else{
                while(!st.empty() && arr[st.top()] >= arr[i])
                    st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }
    //next greater to left (index), -1 if none 
    vector<int> getNGL(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;

        for(int i=0;i<n;i++){
            if(st.empty()){
                result[i] = -1;
            }else{
                while(!st.empty() && arr[st.top()] < arr[i])
                    st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }
    //next greater to right (index), n if none  
    vector<int> getNGR(vector<int>& arr, int n){
        vector<int> result(n);
        stack<int> st;

        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                result[i] = n;
            }else{
                while(!st.empty() && arr[st.top()] <= arr[i])
                    st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }
    //sum of all subarray minimums 
    long long sumsubarraymins(vector<int>& arr, int n){
        vector<int> NSL = getNSL(arr, n);
        vector<int> NSR = getNSR(arr, n);

        long long sum = 0;
        for(int i=0;i<n;i++){
            long long left = i - NSL[i];
            long long right = NSR[i] - i;

            sum += 1LL * arr[i] * left * right;
        }
        return sum;
    }
    //sum of all subarray maximums
    long long sumsubarraymaxs(vector<int>& arr, int n){
        vector<int> NGL = getNGL(arr, n);
        vector<int> NGR = getNGR(arr,n);

        long long sum= 0;
        for(int i=0;i<n;i++){
            long long left = i- NGL[i];
            long long right = NGR[i] - i;

            sum += 1LL * arr[i] * left * right;
        }
        return sum;
    }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return sumsubarraymaxs(nums,n) - sumsubarraymins(nums,n);
    }
};


/*class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0;i<n;i++){
            int mn = nums[i];
            int mx = nums[i];

            for(int j=i;j<n;j++){
                mn = min(mn,nums[j]);
                mx = max(mx, nums[j]);

                sum += mx - mn;
            }
        }
        return sum;
    }
};

*/

