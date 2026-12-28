/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
       int l = 0 ; 
       int r = n ; 
       int m ; 

       while ( l <= r){
        m = l+  (r-l) / 2 ;
        
        int mid = guess(m);
        if ( !mid) return m ; 

        if ( mid == -1 ) r = m - 1 ;

        else l = m +1 ;

       }
        
       return-1;


        
    }
};