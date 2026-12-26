class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int i = 0, j = 0;

while(nums[i] != 0){
                i++;
                if(i>=n) return;
            }
               j=i;
        while(i<n){
        
         
            while(nums[j] == 0){
                j++;
                if(j>=n) return;
            }
            swap(nums[i], nums[j]);
            while(nums[i] != 0){
                i++;
                if(i>=n) return;
            }
        }
    }  
};