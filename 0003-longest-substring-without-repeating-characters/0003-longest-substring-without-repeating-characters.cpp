class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, n = s.length();
        unordered_map<char, int> mpp;
        int res = 0, curWin = 0;
        for(int i=0; i<n; i++){
            if(mpp.find(s[i]) != mpp.end()){
                l = max(l,mpp[s[i]] + 1);
                mpp.erase(s[i]);
            }
                mpp[s[i]] = i;
            
            curWin = i-l+1;
            res = max(res, curWin);
        }
        return res;
    }
};