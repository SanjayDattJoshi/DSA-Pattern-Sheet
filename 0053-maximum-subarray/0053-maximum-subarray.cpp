class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int n = arr.size();
        int curSum = 0, finalSum = arr[0];
        for(int i=0; i<n; i++){
            curSum += arr[i];
            finalSum = max(finalSum, curSum);
            if(curSum<0) curSum = 0;
        }
        return finalSum;
    }
};