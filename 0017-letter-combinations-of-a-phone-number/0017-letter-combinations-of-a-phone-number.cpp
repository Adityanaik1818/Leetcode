class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }

        vector<string> result;
        string current;
        current.reserve(digits.size());

        backtrack(digits, 0, current, result);
        return result;
    }

private:
    static constexpr const char* KEYPAD[8] = {
        "abc",  // 2
        "def",  // 3
        "ghi",  // 4
        "jkl",  // 5
        "mno",  // 6
        "pqrs", // 7
        "tuv",  // 8
        "wxyz"  // 9
    };

    void backtrack(const string& digits, int idx, string& current,
                   vector<string>& result) {
        // Base case: built a complete combination of length digits.size()
        if (idx == digits.size()) {
            result.push_back(current);
            return;
        }

        const char* letters = KEYPAD[digits[idx] - '2'];
        for (int i = 0; letters[i] != '\0'; ++i) {
            current.push_back(letters[i]);
            backtrack(digits, idx + 1, current, result);
            current.pop_back(); // Undo choice before trying the next letter
        }
    }
};