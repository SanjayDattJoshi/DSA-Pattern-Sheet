class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();

        const int MOD = 1e9+7;

        int maxEl = *max_element(nums.begin(), nums.end());

        vector<long long> prev(maxEl+2, 0);

        for(int i=1; i<=nums[0]; i++) prev[i] = 1;

        for(int i=1; i<n; i++){
            vector<long long> cur(maxEl+2,0);
            for(int x=1; x<=nums[i]; x++){
                cur[x] = (prev[x-1]+prev[x] + prev[x+1])%MOD;
            }
            prev = move(cur);
        }

        long long res = 0;
        for(int i=1; i<=nums[n-1]; i++){
            res = (res + prev[i])%MOD;
        }
        return res;
    }
};