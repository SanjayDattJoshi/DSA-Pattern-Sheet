class Solution {
public:
    vector<int> productExceptSelf(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        ans[0] = 1;
        int leftProduct = 1;
        for(int i=0; i<n; i++){
            ans[i] = leftProduct;
            leftProduct *= arr[i];
        }
        int rightProduct = 1;
        for(int i=n-1; i>=0; i--){
            ans[i] = ans[i] * rightProduct;
            rightProduct *= arr[i];
        }
        return ans;
    }
};