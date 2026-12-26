class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int ans = 0, curMax = 0;
        for(int i=0; i<n; i++){
            if(nums[i] == 1) curMax++;
            else curMax = 0;
            ans = max(ans, curMax);
        }
        return ans;
    }
};