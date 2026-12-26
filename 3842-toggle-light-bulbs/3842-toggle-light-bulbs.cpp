class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       sort(bulbs.begin(),bulbs.end());
       vector<int> val;
       for(int i=0;i<bulbs.size();i++){
        if (i + 1 < bulbs.size() && bulbs[i] == bulbs[i + 1]){
    i++;
    continue;
        }
                val.push_back(bulbs[i]);
            
       } 
       return val;
    }
};