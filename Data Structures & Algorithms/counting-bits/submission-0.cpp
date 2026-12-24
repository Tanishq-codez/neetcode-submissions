class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> output(n+1) ;
        int off = 1 ; 
        for ( int i = 1 ; i <= n ; i ++){
        if (off*2 == i) off=i;

        output[i]=1+ output[i-off];
        }
        return output ; 
    }
};
