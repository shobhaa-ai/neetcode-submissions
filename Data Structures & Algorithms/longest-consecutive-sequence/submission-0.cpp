class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        for ( int i = 0; i<nums.size(); i++){
            st.insert(nums[i]);
        }

        //find the starting indexes
        vector<int> strts; 
        for ( int i = 0; i<nums.size(); i++){
            if ( st.find(nums[i]-1) == st.end()){
                strts.push_back(nums[i]);
            }
        }

        int maxcnt = 0;
        for ( int s: strts){
            int cnt = 0;
            while ( st.find(s++) != st.end()){
                cnt++;
            }
            maxcnt = max(maxcnt, cnt);
        }

        return maxcnt;
        
    }
};
