class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        int cnt = mp.size();

        if (cnt <= k) {
            return 0;
        }

        int ans = 0;

        while (cnt > k) {
            int mini = INT_MAX;
            char ch;

            for (auto it : mp) {
                if (it.second < mini) {
                    mini = it.second;
                    ch = it.first;
                }
            }

            ans += mini;

            mp.erase(ch);

            cnt--;
        }

        return ans;
    }
};