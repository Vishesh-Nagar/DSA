class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int ans = 0;
        int l = 0, r = n - 1;
        while (l < r) {
            int h = min(height[l], height[r]);
            int w = r - l;
            int area = h * w;
            ans = max(ans, area);
            if (height[l] < height[r])
                l++;
            else if (height[l] > height[r])
                r--;
            else
                l++, r--;
        }
        return ans;
    }
};