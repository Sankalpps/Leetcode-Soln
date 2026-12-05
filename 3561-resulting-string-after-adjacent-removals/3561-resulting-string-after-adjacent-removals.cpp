class Solution {
public:
    string resultingString(string s) {
        string str="";
        for(char c:s){
            if(!str.empty()&&(abs(str.back()-c)==1||abs(str.back()-c)==25)){
                str.pop_back();
            }
            else{
                str.push_back(c);
            }
        }
        return str;
    }
};