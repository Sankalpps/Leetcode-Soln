class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int ans = 0;
        unordered_set<int>st;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(st.count(nums[i])){
                ans += 1;
            }
            st.insert(nums[i]);
        }
        return ans;
    }
};