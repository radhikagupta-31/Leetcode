class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string>ans;
        int start = 0 ;
        int n = nums.size();
        for (int i = 0 ; i< n; i++){
            if (i<n-1 &&nums[i] +1 == nums[i+1]){
                continue;
            }
            else if (i==n-1 || nums[i] + 1 != nums[i+1]){
                if (start != i){
                ans.push_back(to_string(nums[start]) +"->"+to_string(nums[i]));
            }
            else if (start == i){
                ans.push_back(to_string(nums[i]));
            }
            start = i+1;
            }
        }
        return ans;
    }
};