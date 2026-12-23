class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int Max=0;
        int current_max=INT_MIN;
        int left=0,right=nums.size()-1;
        for(int val:nums){
            Max=max(val,Max+val);
            current_max=max(current_max,Max);
        }
                return current_max;
    }
};