class Solution {
public:
    bool isPossible ( int m , vector<int>& piles ,  int h){
        int t = 0 ;

        for ( int p : piles ){
            t += ceil( (double)(p) / m  );
        }

        if ( t <= h )return true ;

        else return false ; 
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int min = 1 ;
        int max = *max_element(piles.begin() , piles.end()) ;

        while ( min < max){
            int mid = min + ( max - min)/2 ;

            if ( isPossible(mid,piles,h)){
                max = mid ;
            }

            else min = mid + 1 ; 
        }

        return min ; 
    }
};
