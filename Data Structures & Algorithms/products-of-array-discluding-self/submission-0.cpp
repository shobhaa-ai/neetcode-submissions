class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix;
        vector<int> suffix(nums.size(), 1);
        vector<int> ans;
        int prod = 1;
        int sufprod = 1;
        for (int i =0; i<nums.size(); i++){
            prefix.push_back(prod);
            suffix[nums.size()-i-1]=sufprod;
            prod *= nums[i];
            sufprod *= nums[nums.size()-i-1];

        }
        
        for ( int i = 0; i<nums.size(); i++){
            ans.push_back(prefix[i]*suffix[i]);
        }

        return ans;

    }
};
