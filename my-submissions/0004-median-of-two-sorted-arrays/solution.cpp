class Solution { // Solution class start
public: // Function ko bahar se access karne ke liye public
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) { // Do sorted arrays lekar median (double) return karne wala function
        if (nums1.size() > nums2.size()) { // Agar nums1 bada hai, toh dono ko swap karne ki condition
            return findMedianSortedArrays(nums2, nums1); // Hamesha chhote array par binary search karne ke liye swap karke call
        }

        int m = nums1.size(); // Chhote array (nums1) ka size store kiya
        int n = nums2.size(); // Bade array (nums2) ka size store kiya
        int low = 0, high = m; // Binary search range: nums1 se 0 se m elements left me le sakte hain

        while (low <= high) { // Jab tak valid search range hai tab tak loop chalao
            int partitionX = (low + high) / 2; // nums1 me beech ka cut (left side me kitne elements honge)
            int partitionY = (m + n + 1) / 2 - partitionX; // nums2 ka cut taaki total left half aadhe elements ka ho

            int maxLeftX = (partitionX == 0) ? INT_MIN : nums1[partitionX - 1]; // nums1 ke left ka last element (khali ho toh INT_MIN)
            int minRightX = (partitionX == m) ? INT_MAX : nums1[partitionX]; // nums1 ke right ka first element (khali ho toh INT_MAX)

            int maxLeftY = (partitionY == 0) ? INT_MIN : nums2[partitionY - 1]; // nums2 ke left ka last element (khali ho toh INT_MIN)
            int minRightY = (partitionY == n) ? INT_MAX : nums2[partitionY]; // nums2 ke right ka first element (khali ho toh INT_MAX)

            if (maxLeftX <= minRightY && maxLeftY <= minRightX) { // Check: kya left ke sab elements right se chhote/barabar hain?
                if ((m + n) % 2 == 0) { // Agar total elements EVEN hain
                    return (max(maxLeftX, maxLeftY) + min(minRightX, minRightY)) / 2.0; // Beech ke do elements ka average return karo
                } else { // Agar total elements ODD hain
                    return max(maxLeftX, maxLeftY); // Left half ka sabse bada element hi median hoga
                }
            } else if (maxLeftX > minRightY) { // Agar nums1 ka left element zyada bada hai
                high = partitionX - 1; // Cut ko left side shift karo
            } else { // Agar nums2 ka left element zyada bada hai
                low = partitionX + 1; // Cut ko right side shift karo
            }
        }
        return 0.0; // Compiler ko satisfy karne ke liye default return
    }
};
