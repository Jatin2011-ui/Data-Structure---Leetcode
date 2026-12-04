class Solution {
public:
    int firstMatchingIndex(string s) {
        //int l=0;
        int r=s.size()-1;

        for(int l=0;l<=r;l++, r--){
            if(s[l] == s[r]) return l;
        }
        return -1;
    }
};