class Solution {
   public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int i = 0;
        int j = k - 1;

        while (j+1 < arr.size()) {
            if (abs(arr[j+1] - x) < abs(arr[i] - x) 
               || arr[i] == arr[j + 1]){
                i++;
                j++;
            }

            else break ; 
        }

        vector<int> res = {arr.begin()+i, arr.begin() + i+ k } ;

        return  res;
        
    }
};