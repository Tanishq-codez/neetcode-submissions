class Solution {
   public:
    bool possible(int m, vector<int>& nums, int k) {
        int sum = 0;
        int t = 0;
        for (int i : nums) {
            if (sum + i > m) {
                t++;
                sum = 0;
            }

            sum += i;
        }

        if ( sum!=0) return ( t+1 <= k);
        else return ( t <= k);
    }
    int splitArray(vector<int>& nums, int k) {
        int s = *max_element(nums.begin(), nums.end()) ;
        int e = accumulate(nums.begin(), nums.end(), 0);

        while (s < e) {
            int mid = s + (e - s) / 2;

            if (possible(mid, nums, k))
                e = mid;

            else
                s = mid + 1;
        }
        return s;
    }
};