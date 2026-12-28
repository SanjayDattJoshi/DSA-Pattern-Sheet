class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int count = 0;

        unordered_map<int,int> mpp;
        int sum = 0;
        mpp[0] = 1;

        for(int i=0; i<n; i++){
            sum += arr[i];
            if(mpp.find(sum-k) != mpp.end()) count += mpp[sum-k];
            mpp[sum]++;
        }
        return count;

    }
};