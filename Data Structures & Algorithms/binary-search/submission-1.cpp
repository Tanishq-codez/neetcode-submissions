class Solution {
   public:
    // s , e , m , m? , m kam s badha else e kam kardo
    int search(vector<int>& nums, int target) {
        int s = 0;
        int e = nums.size();

        while (s < e) {
            int m = s + (e - s) / 2;
            if (nums[m] >= target)
                e = m;

            else
                s = m + 1;
        }

        if (s< nums.size() && nums[s] == target)
            return s;
        else
            return -1;
    }
};
