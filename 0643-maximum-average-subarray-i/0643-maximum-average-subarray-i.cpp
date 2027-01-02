class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double res = 0, curSum;

        for(int i=0; i<k; i++){
            curSum += nums[i];
        }

        res = (double)curSum/k;
        int left = 0;
        for(int i=k; i<n; i++){
            curSum += nums[i];
            curSum -= nums[left];
            left++;

            res = max(res, curSum/k);
        }
        return res;
    }
};