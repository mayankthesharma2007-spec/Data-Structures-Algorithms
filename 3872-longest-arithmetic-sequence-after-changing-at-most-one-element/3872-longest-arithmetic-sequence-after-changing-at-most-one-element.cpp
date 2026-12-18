class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        if (n <= 2)
            return n;

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (1LL * nums[i - 1] - nums[i - 2] ==
                1LL * nums[i] - nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (1LL * nums[i + 1] - nums[i] ==
                1LL * nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int i = 0; i < n; i++) {

            ans = max(ans, left[i]);

            if (i > 0)
                ans = max(ans, left[i - 1] + 1);

            if (i < n - 1)
                ans = max(ans, right[i + 1] + 1);

            if (i > 0 && i < n - 1) {

                long long diff = 1LL * nums[i + 1] - nums[i - 1];

                if (diff % 2 != 0)
                    continue;

                long long d = diff / 2;

                int l = 1, r = 1;

                if (i >= 2 && 1LL * nums[i - 1] - nums[i - 2] == d) {
                    l = left[i - 1];
                }

                if (i + 2 < n && 1LL * nums[i + 2] - nums[i + 1] == d) {
                    r = right[i + 1];
                }

                ans = max(ans, l + r + 1);
            }
        }

        return ans;
    }
};