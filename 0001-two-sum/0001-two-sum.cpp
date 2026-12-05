class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // Maps each seen number to its array index
        unordered_map<int, int> seen;

        for (int i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];

            // Check if the needed complement was already visited
            auto it = seen.find(complement);
            if (it != seen.end()) {
                return {it->second, i};
            }

            // Insert after checking so the same element is never used twice
            seen[nums[i]] = i;
        }

        return {};
    }
};