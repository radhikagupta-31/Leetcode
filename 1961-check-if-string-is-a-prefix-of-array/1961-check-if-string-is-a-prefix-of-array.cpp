class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        int n = words.size();
        for (int i = 0 ; i<n; i++){
            ans += words[i];
             if (ans == s && s.size() == ans.size()){
            return true;
        }
         }
       return false;
    }
};