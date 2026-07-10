class Solution {
public:
        std::vector<int> twoSum(std::vector<int>& nums, int target) {
        // Key: number, Value: number ka index
        std::unordered_map<int, int> num_map;
        
        for (int i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];
            
            // Check agar complement map mein pehle se hai
            if (num_map.find(complement) != num_map.end()) {
                return {num_map[complement], i};
            }
            
            // Agar nahi hai, toh current number aur uska index map mein daal do
            num_map[nums[i]] = i;
        }
        
        // Agar koi solution nahi milta (waise constraints ke hisab se hamesha milega)
        return {};
    }
};
