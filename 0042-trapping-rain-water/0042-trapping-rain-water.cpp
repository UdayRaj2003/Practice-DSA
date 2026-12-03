
class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();

        vector<int> prefixMax(n);
        vector<int> suffixMax(n);

        prefixMax[0] = height[0];

        // Build prefix maximum
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i-1], height[i]);
        }

        suffixMax[n-1] = height[n-1];

        // Build suffix maximum
        for (int i = n-2; i >= 0; i--) {
            suffixMax[i] = max(suffixMax[i+1], height[i]);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {

            int water = min(prefixMax[i], suffixMax[i]) - height[i];

            ans += water;
        }

        return ans;
    }
};
