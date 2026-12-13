class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if (numRows == 1 || numRows >= n) {
            return s;
        }

        string result;
        result.reserve(n);
        int cycleLen = 2 * numRows - 2;

        for (int r = 0; r < numRows; ++r) {
            for (int j = r; j < n; j += cycleLen) {
                // Vertical column character
                result.push_back(s[j]);

                // Middle rows also have a diagonal character between vertical columns
                if (r != 0 && r != numRows - 1) {
                    int diag = j + cycleLen - 2 * r;
                    if (diag < n) {
                        result.push_back(s[diag]);
                    }
                }
            }
        }

        return result;
    }
};