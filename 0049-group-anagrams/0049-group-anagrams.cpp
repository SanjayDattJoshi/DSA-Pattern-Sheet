class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> res;

        unordered_map<string, vector<string>> mpp;
        for(int i=0; i<n; i++){
            string s = strs[i];
            sort(s.begin(), s.end());
            mpp[s].push_back(strs[i]);
        }

        for(auto it:mpp){
            res.push_back(it.second);
        }
        return res;
    }
};