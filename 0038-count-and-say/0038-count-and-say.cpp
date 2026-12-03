class Solution {
public:
    string countAndSay(int n) {
        string current = "1";

        for (int step = 2; step <= n; ++step) {
            string next;
            int len = current.size();

            for (int i = 0; i < len; ) {
                int j = i;
                // Advance j past all consecutive characters equal to current[i]
                while (j < len && current[j] == current[i]) {
                    ++j;
                }

                // Append the count followed by the digit itself
                next += to_string(j - i);
                next.push_back(current[i]);
                i = j;
            }

            current = move(next);
        }

        return current;
    }
};