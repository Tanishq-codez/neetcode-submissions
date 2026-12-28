class Solution {
public:
    int mySqrt(int x) {
        if ( x == 1) return 1 ;
        int s = 1 ;
        int e = x ;

        while ( s < e){

            int m = s + ( e -s)/ 2 ;

            if ((long long) m*m >  x  ) e = m ; 

            else s =  m + 1 ;
        }
    
        return s - 1 ; 
    }
};