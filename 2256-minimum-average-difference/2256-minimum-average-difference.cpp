class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long suff = 0;
        for (int x : nums) suff += x;      // start with the total in suff

        long long pre = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            pre  += nums[i];               // move nums[i] into the left part
            suff -= nums[i];               // and out of the right part

            long long leftAvg  = pre / (i + 1);
            long long rightAvg = (n - i - 1 > 0) ? suff / (n - i - 1) : 0;

            long long diff = llabs(leftAvg - rightAvg);
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};