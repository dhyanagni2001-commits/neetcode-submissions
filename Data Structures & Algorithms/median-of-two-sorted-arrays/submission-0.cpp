class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums2.size() > nums1.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int a = nums1.size() + nums2.size();
        int i = 0;
        int b = a / 2;
        int j = nums2.size();

        while (i <= j) {
            int mid = (i + j) / 2;
            int c = b - mid;

            int left2 = mid > 0 ? nums2[mid - 1] : INT_MIN;
            int right2 = mid < nums2.size() ? nums2[mid] : INT_MAX;
            int left1 = c > 0 ? nums1[c - 1] : INT_MIN;
            int right1 = c < nums1.size() ? nums1[c] : INT_MAX;

            if (left2 <= right1 && left1 <= right2) {
                if (a % 2 == 1) {
                    return min(right2, right1);
                } else {
                    return (static_cast<double>(max(left1, left2)) +
                            min(right1, right2)) / 2.0;
                }
            } else if (left2 > right1) {
                j = mid - 1;
            } else {
                i = mid + 1;
            }
        }

        return 0.0;
    }
};