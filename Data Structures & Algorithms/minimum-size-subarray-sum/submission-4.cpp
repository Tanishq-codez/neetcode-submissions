class Solution {
   public:
    int minSubArrayLen(int target, vector<int>& nums) {
        vector<int> prefix(nums.size(), 0);
        prefix[0] = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        int res = INT_MAX;

        for (int l = 0; l < nums.size(); l++) {
            

            int lo = l, r = nums.size() - 1;

            while (lo <= r) {
                int m = lo + (r - lo) / 2;
                if (prefix[m] - prefix[l] + nums[l] >= target) {
                    res = min(res, m - l + 1);
                    r = m - 1;
                } else {
                    lo = m + 1;
                }
            }
        }

        if (res != INT_MAX)
            return res;

        else
            return 0;
    }
};