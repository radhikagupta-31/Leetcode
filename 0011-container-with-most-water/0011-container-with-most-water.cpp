class Solution {
public:
    int maxArea(vector<int>& height) {
        // int max_water = INT_MIN;
        // int n = height.size();
        // for (int i = 0 ;i<n; i++){
        //     for (int j = i+1; j<n ; j++){
        //         int w = j - i ;
        //         int ht = min(height[i] , height[j]);
        //         int area = w*ht;
        //         max_water = max (max_water , area);
        //     }
        // }
        // return max_water;

        int n = height.size();
        int i = 0;
        int j = n-1;
        int ans;
        int max_area = INT_MIN;
        while(i<j){
            int w = j-i;
            int ht = min(height[i],height[j]);
            int area = w*ht;
            max_area = max (area,max_area);
            if (height[i]<height[j]){
                i++;
            }
            else j--;
        }
        return max_area;
    }
};