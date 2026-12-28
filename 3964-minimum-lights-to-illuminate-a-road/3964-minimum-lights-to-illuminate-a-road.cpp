class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)] += 1;
                diff[min(n - 1, i + v) + 1] -= 1;
            }
        }

        int ans = 0;
        int active = 0;
        int cover_until = -1;

        for (int i = 0; i < n; ++i) {
            active += diff[i];
            if (active == 0 && i > cover_until) {
                ans++;
                cover_until = i + 2; // New bulb at i + 1 covers up to i + 2
            }
        }

        return ans;
    }
};