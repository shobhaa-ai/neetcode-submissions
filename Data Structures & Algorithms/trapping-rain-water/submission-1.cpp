class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> left;
        vector<int> right(height.size());
        int ans=0;
        int maxleft=0, maxright =0;

        for ( int i =0; i<height.size(); i++){
            maxleft = max(maxleft, height[i]);
            maxright = max(maxright, height[height.size()-i-1]);
            left.push_back(maxleft);
            right[height.size()-i-1] = maxright;
        }

        for ( int i =0; i<height.size(); i++){
            ans += (min(left[i],right[i])-height[i]);
        }
        return ans;
    }
};
