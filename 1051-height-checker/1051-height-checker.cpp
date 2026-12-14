class Solution {
public:
    int heightChecker(vector<int>& heights) {
       int n = heights.size();
       vector<int>exp;
       exp = heights;
       sort(exp.begin(), exp.end());
       int count = 0 ;
       for (int i = 0 ; i<n ; i++){
        if (exp[i] != heights[i]){
            count++;
        }
       }
       return count; 
    }
};