class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int maxAm = 0, curAm = 0;

        int i=0, j=n-1;
        while(i<j){
            curAm = (j-i) * min(height[i], height[j]);
            maxAm = max(maxAm, curAm);
            if(height[i]<height[j]) i++;
            else j--;
        }
        return maxAm;
    }
};