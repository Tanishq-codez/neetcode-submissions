class Solution {
   public:
    bool possible(int m, vector<int>& weights, int d) {
        int x = 0 ;
        int container = 0;
        for (int w : weights) {
            if (container + w > m) {
                x++;
                container = 0;
            }
            container += w;
        }

        if ( container != 0 ) x++ ; 

        if (x <= d)
            return true;
        else
            return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int s = *max_element(weights.begin(), weights.end());

        int e = accumulate(weights.begin(), weights.end(), 0);

        while (s < e) {
            int m = s + (e - s) / 2;

            if (possible(m, weights, days)) {
                e = m;
            }

            else
                s = m + 1;
        }

        return s;
    }
};