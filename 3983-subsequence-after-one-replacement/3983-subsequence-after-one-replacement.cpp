class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> leftfirstfreeidx(n, 100001);
        int j = 0;
        for(int i=0;i<n;i++){
            while(j<m && t[j] != s[i])
                j++;
            if(j == m)
                break;
            leftfirstfreeidx[i] = j+1;
            j++;
        }

        vector<int> rightfirstfreeidx(n,-1);
        for(int i= n-1; i>=0; i--){
            while(j>=0 && t[j] != s[i])
                j--;
            
            if(j<0)
                break;
            rightfirstfreeidx[i] = j-1;
            j--;
        }

        for(int i=0;i<n;i++){
            int leftfree = (i-1 >=0) ?  leftfirstfreeidx[i-1] : 0;
            int rightfree = (i+1 < n ) ? rightfirstfreeidx[i+1] : m-1;

            if(leftfree <= rightfree)
                return true;
        }
        return false;
    }
};