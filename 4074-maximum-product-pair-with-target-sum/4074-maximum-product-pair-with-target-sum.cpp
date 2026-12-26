class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> ans(2,-1);
        
        unordered_map<int,int> mpp;
        for(int i=0; i<n; i++){
            mpp[nums[i]] = i;
        }

        int maxProduct = INT_MIN;
        for(int i=0; i<n; i++){
            if(mpp.find(target-nums[i]) != mpp.end()){
                if(nums[i]>nums[mpp[target-nums[i]]] && maxProduct < nums[i]*nums[mpp[target-nums[i]]]){
                    ans[0] = i;
                    ans[1] = mpp[target-nums[i]];
                    maxProduct =  nums[i]*nums[mpp[target-nums[i]]];
                }
            }
        }
        return ans;
    }
};