class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        const int MOD = 1e9 + 7;

        long long r = k;
        long long cnt = 0;

        for (int x : nums) {
            if (r < x) {
                long long need = (x - r + k - 1LL) / k;
                cnt += need;
                r += need * 1LL * k;
            }
            r -= x;
        }

        cnt %= MOD;
        return (cnt * (cnt + 1) / 2) % MOD;
    }
};