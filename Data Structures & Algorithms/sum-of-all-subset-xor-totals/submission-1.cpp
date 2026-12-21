class Solution {
   public:
int subsetXORSum(vector<int>& nums) {
    vector<int> xors = {0};
    int res = 0;
    for (int num : nums) {
        int sz = xors.size();
        for (int i = 0; i < sz; i++) {
            int val = xors[i] ^ num;
            xors.push_back(val);
            res += val;
        }
    }
    return res;
}
};