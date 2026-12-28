class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        if (n > m)
            return findMedianSortedArrays(nums2, nums1);

        int medianIndex = (n + m + 1) / 2;
        int l = 0, r = n;

        while (l <= r) {
            int Px = l + (r - l) / 2;  // Partition from nums1
            int Py = medianIndex - Px; // partition from nums2

            int a1 = Px > 0 ? nums1[Px - 1] : INT_MIN;
            int a2 = Px < n ? nums1[Px] : INT_MAX;
            int b1 = Py > 0 ? nums2[Py - 1] : INT_MIN;
            int b2 = Py < m ? nums2[Py] : INT_MAX;

            if (a1 > b2)
                r = Px - 1;
            else if (b1 > a2)
                l = Px + 1;
            else {
                if ((n + m) % 2 != 0)
                    return max(a1, b1);
                return ((double)max(a1, b1) + min(a2, b2)) / 2.0;
            }
        }
        return -1;
    }
};