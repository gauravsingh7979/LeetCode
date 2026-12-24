class Solution {
public:
    int maxArea(vector<int>& height) {
       int h = height.size() - 1;
       int left = 0;
       int right = h;
       int maxi = 0;
       while(left < right){
        int width = right - left;
        int height1 = min(height[left], height[right]);
        int area = width * height1;
         maxi = max(maxi, area);
            if(height[left]< height[right]){
                left++;
            }else{
                right--;
            }
         
       } 
       return maxi;
    }
};