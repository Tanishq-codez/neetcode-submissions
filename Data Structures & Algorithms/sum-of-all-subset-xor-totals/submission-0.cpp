class Solution {
   public:
    void helper( int s , vector <int> &nums , int &res  , int state ) {
        res += state;

        for (int i = s; i < nums.size(); i++) {
            state = state ^ nums[i];

            helper(i + 1, nums, res , state );

            state = state ^ nums[i];
        }
    }
    int subsetXORSum(vector<int>& nums) {
        int res = 0;

        helper(0 , nums, res , 0 );

        return res;
    }
};