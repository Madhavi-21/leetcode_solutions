class Solution { // Solution class start
public: // Function ko bahar se access karne ke liye public
    int maxArea(vector<int>& height) { // Height array lekar maximum water area return karne wala function
        int left = 0; // Left pointer array ke start par
        int right = height.size() - 1; // Right pointer array ke end par
        int maxWater = 0; // Ab tak ka maximum area store karne ke liye

        while (left < right) { // Jab tak dono pointers cross na karein tab tak loop chalao
            int width = right - left; // Do lines ke beech ki distance (width)
            int h = min(height[left], height[right]); // Paani ki height chhoti line se limit hogi
            maxWater = max(maxWater, width * h); // Current area calculate karke maxWater update karo

            if (height[left] < height[right]) { // Agar left wall chhoti hai
                left++; // Left pointer ko right shift karo taaki taller wall mil sake
            } else { // Agar right wall chhoti ya equal hai
                right--; // Right pointer ko left shift karo taaki taller wall mil sake
            }
        }

        return maxWater; // Maximum paani ka area return karo
    }
};
