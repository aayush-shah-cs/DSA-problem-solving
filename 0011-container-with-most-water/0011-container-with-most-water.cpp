class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int right=height.size()-1;
        int maxwater = INT_MIN;
        while(left < right){
            int width = right-left;
            int ht = min(height[left],height[right]);
            int area = width * ht;
            maxwater = max(area,maxwater);
            if(height[left] < height[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return maxwater;
    }
};