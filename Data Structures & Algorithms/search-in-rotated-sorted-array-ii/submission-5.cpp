class Solution {
   public:
    int binarySearch(vector<int>& nums, int s, int e, int target) {
        while (s <= e) {
            int m = s + (e - s) / 2;
            if (nums[m] == target) return m;
            if (nums[m] < target)
                s = m + 1;
            else
                e = m - 1;
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int s = 0, e = n - 1;

        // 1. Find the pivot (index of the minimum element)
        while (s < e) {
            int m = s + (e - s) / 2;
            if (nums[m] < nums[e]) {
                e = m;
            } else if (nums[m] > nums[e]) {
                s = m + 1;
            } else {
                // Handle duplicates: e-- could skip the drop-off point if nums[e-1] > nums[e]
                if (nums[e] < nums[e - 1]) {
                    s = e;
                    break;
                }
                e--;
            }
        }
        int pivot = s;

        int ans = 0;
        // 2. Binary search in the correct sorted half
        if (target >= nums[pivot] && target <= nums[n - 1]) {
            ans = binarySearch(nums, pivot, n - 1, target);
        } else {
            ans = binarySearch(nums, 0, pivot - 1, target);
        }

        if (ans == -1)
            return false;

        else
            return true;
    }
};
