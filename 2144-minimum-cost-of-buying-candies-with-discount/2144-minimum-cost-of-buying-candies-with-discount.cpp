class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(),cost.end());
        int j = 1;
        int sum = 0;
        for(int i =cost.size()-1;i>=0;i--){
            if(j % 3 != 0 )sum += cost[i];
            j++;
        }
        return sum;
    }
};