class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
      int n=nums.size();
        for(int j=0;j<k;j++){
            vector<int> val=nums;
        for(int i=0;i<n;i++){
            if(i>0 &&nums[i]>nums[i-1]){
                val[i]++;
            }
            if(i<n-1 && nums[i]<=nums[i+1]){
                val[i]--;
            }
        }
        nums=val;
    }
        return nums;
    }
};