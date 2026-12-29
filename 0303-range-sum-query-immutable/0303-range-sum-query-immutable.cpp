class NumArray {
public:
    vector<int> nums, prefixArr;
    NumArray(vector<int>& nums) {
        this->nums = nums;
        prefixSum(nums);
    }
    void prefixSum(vector<int> nums){
        int curSum = 0;
        prefixArr.push_back(0);

        for(int i=1; i<nums.size(); i++){
            curSum += nums[i-1];
            prefixArr.push_back(curSum);
        }
    }

    int sumRange(int left, int right) {
        return nums[right] - prefixArr[left] + prefixArr[right];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */