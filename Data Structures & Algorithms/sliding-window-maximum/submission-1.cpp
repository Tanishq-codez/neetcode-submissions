class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq ;

        int i  = 0 ; 
        vector<int> res ;
        
        while (i<k){
            pq.push({nums[i],i});
            i++  ;
        }

        res.push_back(pq.top().first);


        while ( i < nums.size()){
            pq.push({nums[i] , i}) ;

            while ( pq.top().second < i-k+1 ) pq.pop();
 
            res.push_back(pq.top().first);
            i++;

        }

        return res; 
    
    }
};
