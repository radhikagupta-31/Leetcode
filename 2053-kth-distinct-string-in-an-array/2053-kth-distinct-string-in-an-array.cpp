class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        bool distinct = false;
        int cnt = 0;
        string ans = "";
        for (int i = 0 ; i<n ; i++){
            distinct = false;
            for(int j = 0; j<n ; j++){
                if( i != j && arr[i] == arr[j]){
                    distinct = true;
                    break;
                }
            }
                if (!distinct){
                    cnt++;
                    if (cnt == k){
                        ans = arr[i];
                    }
            }
        }
    return ans;
    }
};