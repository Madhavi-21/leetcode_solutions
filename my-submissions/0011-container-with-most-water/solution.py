class Solution(object):  # Solution class start
    def maxArea(self, height):  # Height array lekar maximum water area return karne wala function
        left = 0  # Left pointer array ke start par
        right = len(height) - 1  # Right pointer array ke end par
        max_water = 0  # Ab tak ka maximum area store karne ke liye

        while left < right:  # Jab tak dono pointers cross na karein tab tak loop chalao
            width = right - left  # Do lines ke beech ki distance (width)
            h = min(height[left], height[right])  # Paani ki height chhoti line se limit hogi
            max_water = max(max_water, width * h)  # Current area calculate karke max_water update karo

            if height[left] < height[right]:  # Agar left wall chhoti hai
                left += 1  # Left pointer ko right shift karo taaki taller wall mil sake
            else:  # Agar right wall chhoti ya equal hai
                right -= 1  # Right pointer ko left shift karo taaki taller wall mil sake

        return max_water  # Maximum paani ka area return karo       
