class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // Sorting enables early pruning when candidates[i] > remaining
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> current;
        backtrack(candidates, target, 0, current, result);
        return result;
    }

private:
    void backtrack(const vector<int>& candidates, int remaining, int start,
                   vector<int>& current, vector<vector<int>>& result) {
        // Base case: exact target sum reached
        if (remaining == 0) {
            result.push_back(current);
            return;
        }

        for (int i = start; i < candidates.size(); ++i) {
            // Since candidates is sorted, no later element can fit either
            if (candidates[i] > remaining) {
                break;
            }

            current.push_back(candidates[i]);
            // Pass 'i' (not i + 1) to allow reusing the same number unlimited times
            backtrack(candidates, remaining - candidates[i], i, current, result);
            current.pop_back(); // Undo choice before trying the next candidate
        }
    }
};