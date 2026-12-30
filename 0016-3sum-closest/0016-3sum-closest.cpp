class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        // Initialize with the first valid triplet sum
        int closest = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < n - 2; ++i) {
            // Skip duplicate values for the first element to avoid redundant scans
            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;
            }

            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                // Exact match is the closest possible result
                if (sum == target) {
                    return sum;
                }

                // Update closest if this triplet is nearer to target
                if (abs(sum - target) < abs(closest - target)) {
                    closest = sum;
                }

                if (sum < target) {
                    ++left;
                } else {
                    --right;
                }
            }
        }

        return closest;
    }
};