class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        int i = 0;
        while (i<=nums.size()-3){
            int s = i+1;
            int e = nums.size()-1;
            int target = 0 - nums[i];
            while(s<e){
                if (  nums[s]+nums[e] == target){
                    ans.push_back({nums[i],nums[s],nums[e]});
                    s++;
                    while(s<e && nums[s]==nums[s-1]){
                        s++;
                    }
                    e--;
                    while(s<e && nums[e] == nums[e+1]){
                        e--;
                    }
                }
                else if ( nums[s]+nums[e] < target){
                    s++;
                    while(s<e && nums[s]==nums[s-1]){
                        s++;
                    }
                }
                else{
                    e --;
                    while(s<e && nums[e] == nums[e+1]){
                        e--;
                    }
                }
            }
            i++;
            while(i<=nums.size()-3 && nums[i]==nums[i-1]){
                i++;
            }

        }

        return ans;
    }
};
