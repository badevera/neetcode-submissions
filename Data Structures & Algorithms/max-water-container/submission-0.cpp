class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxA = 0;
        int l = 0;
        int r = heights.size() - 1;

        while(l < r){
            int width = r - l;
            int height = min(heights[l], heights[r]);
            int area = width * height;
            maxA = max(maxA, area);

            if(heights[l] >= heights[r]){
                r--;
            }
            else{
                l++;
            }
        }

        return maxA;
    }
};
