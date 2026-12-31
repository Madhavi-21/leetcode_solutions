class Solution(object):  # Solution class start
    def findMedianSortedArrays(self, nums1, nums2):  # Do sorted arrays lekar median (float) return karne wala function
        if len(nums1) > len(nums2):  # Agar nums1 bada hai, toh dono ko swap karne ki condition
            return self.findMedianSortedArrays(nums2, nums1)  # Hamesha chhote array par binary search karne ke liye swap karke call

        m, n = len(nums1), len(nums2)  # Chhote (m) aur bade (n) array ki lengths store ki
        low, high = 0, m  # Binary search range: nums1 se 0 se m elements left me le sakte hain

        while low <= high:  # Jab tak valid search range hai tab tak loop chalao
            partitionX = (low + high) // 2  # nums1 me beech ka cut (left side me kitne elements honge)
            partitionY = (m + n + 1) // 2 - partitionX  # nums2 ka cut taaki total left half aadhe elements ka ho

            maxLeftX = float('-inf') if partitionX == 0 else nums1[partitionX - 1]  # nums1 ke left ka last element (khali ho toh -inf)
            minRightX = float('inf') if partitionX == m else nums1[partitionX]  # nums1 ke right ka first element (khali ho toh +inf)

            maxLeftY = float('-inf') if partitionY == 0 else nums2[partitionY - 1]  # nums2 ke left ka last element (khali ho toh -inf)
            minRightY = float('inf') if partitionY == n else nums2[partitionY]  # nums2 ke right ka first element (khali ho toh +inf)

            if maxLeftX <= minRightY and maxLeftY <= minRightX:  # Check: kya left ke sab elements right se chhote/barabar hain?
                if (m + n) % 2 == 0:  # Agar total elements EVEN hain
                    return (max(maxLeftX, maxLeftY) + min(minRightX, minRightY)) / 2.0  # Beech ke do elements ka average return karo
                else:  # Agar total elements ODD hain
                    return float(max(maxLeftX, maxLeftY))  # Left half ka sabse bada element hi median hoga
            elif maxLeftX > minRightY:  # Agar nums1 ka left element zyada bada hai
                high = partitionX - 1  # Cut ko left side shift karo
            else:  # Agar nums2 ka left element zyada bada hai
                low = partitionX + 1  # Cut ko right side shift karo

        return 0.0  # Compiler/editor ke liye default fallback return
