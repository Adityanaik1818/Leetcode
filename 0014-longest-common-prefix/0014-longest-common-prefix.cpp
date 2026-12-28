class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        // Compare each character index i of strs[0] against every other string
        for (int i = 0; i < strs[0].size(); ++i) {
            char c = strs[0][i];

            for (int j = 1; j < strs.size(); ++j) {
                // Stop immediately on out-of-bounds or character mismatch
                if (i == strs[j].size() || strs[j][i] != c) {
                    return strs[0].substr(0, i);
                }
            }
        }

        // Every string matched all of strs[0]
        return strs[0];
    }
};