class Solution {
public:
    int maxArea(vector<int>& heights) {
        int ans = 0;
        int left = 0, right = heights.size()-1;

        while(left<right){
            int h = min(heights[left], heights[right]);
            int w = right - left;
            ans = max(h*w,ans);

            if ( heights[left]<heights[right]){
                while(left < right && heights[left] <= h){
                    left++;
                }
            }
            else{
                while( left < right && heights[right] <=h ){
                    right--;
                }
            }
        }

        return ans;
    }
};
