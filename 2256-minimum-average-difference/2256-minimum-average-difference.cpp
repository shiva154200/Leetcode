
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sm = 0;
        for(int x : nums) sm += x;

        long long l = 0;
        long long r = sm;

        long long d = LLONG_MAX;
        int idx = n - 1;

        for(int i = 0; i < n - 1; i++) {
            l += nums[i];
            r -= nums[i];

            long long diff = abs((l / (i + 1)) -
                                 (r / (n - i - 1)));

            if(diff < d) {
                d = diff;
                idx = i;
            }
        }

        // Handle last index separately
        l += nums[n - 1];

        long long lastDiff = l / n;

        if(lastDiff < d) {
            idx = n - 1;
        }

        return idx;
    }
};
