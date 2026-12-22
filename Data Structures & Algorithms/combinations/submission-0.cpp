class Solution {
   public:
    void helper(int s, int n, int k, vector<vector<int>>& res , vector<int> &comb ) {
    if ( comb.size() == k ) {
        res.push_back(comb);
        return ; }
    for ( int i = s ; i <= n ; i++){
    comb.push_back(i);
    helper(i+1 , n , k , res , comb  );
    comb.pop_back();
    }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> comb ; 
        helper(1, n, k, res , comb);
        
        return res;
    }
};