class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.length(), m = t.length();
        if(m != n) return false;

        unordered_map<char,int> mpp;

        for(int i=0; i<m; i++) mpp[t[i]]++;

        for(int i=0; i<n; i++) {
            if(mpp.find(s[i]) != mpp.end() && mpp[s[i]]>0){
                mpp[s[i]]--;
            }
            else return false;
        }
        return true;
    }
};