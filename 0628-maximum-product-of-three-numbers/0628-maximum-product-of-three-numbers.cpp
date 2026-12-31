class Solution {
public:
    int maximumProduct(vector<int>& nums) {
       int n = nums.size();
       int mul = 1;
       sort (nums.begin(),nums.end());
       for(int i = n-1 ; i>=n-3 ; i--){
            mul = mul * nums[i];
       }
       int neg_mul = nums[0] * nums[1] * nums[n-1];

       return max (mul, neg_mul); 
    }
};