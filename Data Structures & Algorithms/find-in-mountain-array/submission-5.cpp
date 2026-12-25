/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
   public:
    int findInMountainArray(int target, MountainArray& arr) {
        int s = 1;
        int l = arr.length();
        int e = l - 2;
        int m;
        int p;
        while (s <= e) {
            int m = s + (e - s) / 2;
            int left = arr.get(m - 1), mid = arr.get(m), right = arr.get(m + 1);
            if (mid > left && mid > right)
                {
                    p = m;
                    break ; 
                  }  // found peak!
            else if (mid < right)
                s = m + 1;  // rising slope: go right
            else
                e = m - 1;  // falling slope: go left
        }

        int s1 = 0;
        int e1 = p - 1;

        int s2 = p;
        int e2 = l - 1;

        while (s1 <= e1) {
            m = s1 + (e1 - s1) / 2;

            int mid = arr.get(m);

            if (mid < target) {
                s1 = m + 1;
            }

            else if (mid > target) {
                e1 = m - 1;
            }

            else
                return m;
        }

        while (s2 <= e2) {
            m = s2 + (e2 - s2) / 2;

            int mid = arr.get(m);

            if (mid < target) {
                e2 = m - 1;
            }

            else if (mid > target) {
                s2 = m + 1;
            }

            else
                return m;
        }

        return -1;
    }
};