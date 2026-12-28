class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int s = 0 ;
        int r = matrix.size() ;
        int c = matrix[0].size( );
        int e = r*c -1 ;

        while ( s <= e ){
            int m = s + ( e -s )/ 2 ;

            int x = matrix [ m / c] [ m % c];

            if ( target == x) return true ;

            else if ( target < x ) e = m - 1 ;

            else s = m + 1 ; 
        }

        return false ; 
    }
};
