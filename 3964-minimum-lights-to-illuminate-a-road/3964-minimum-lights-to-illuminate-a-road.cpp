class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int ans = 0;

        vector<int> main(n, 0);
        vector<int> diff(n + 1, 0);

        // Step 1: Mark coverage using difference array
        for (int i = 0; i < n; i++) {
            int x = lights[i];

            if (x > 0) {
                int l = max(0, i - x);
                int r = min(n - 1, i + x);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        // Step 2: Build main array
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            if (sum > 0) {
                main[i] = 1;
            }
        }

        // Step 3: Greedy placement
        for (int i = 0; i < n; i++) {

            if (main[i] == 0) {

                int pos = min(i + 1, n - 1);

                ans++;

                if (pos - 1 >= 0) {
                    main[pos - 1] = 1;
                }

                main[pos] = 1;

                if (pos + 1 < n) {
                    main[pos + 1] = 1;
                }
            }
        }

        return ans;
    }
};