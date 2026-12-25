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
        int s = 0;
        int l = arr.length();
        int e = l - 1;
        int m;
        int p;
      while (s < e) {
    m = s + (e - s) / 2;
    if (arr.get(m) < arr.get(m + 1)) {
        s = m + 1;
    } else {
        e = m;
    }
}
p = s;

        int s1 = 0;
        int e1 = p - 1;

        int s2 = p ;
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