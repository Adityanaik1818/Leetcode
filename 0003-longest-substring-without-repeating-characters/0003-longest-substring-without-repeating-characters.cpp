class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int lastSeen[128];
        fill(begin(lastSeen), end(lastSeen), -1);

        int maxLen = 0;
        int left = 0;

        for (int right = 0; right < s.size(); ++right) {
            unsigned char c = s[right];

            
            if (lastSeen[c] >= left) {
                left = lastSeen[c] + 1;
            }

            lastSeen[c] = right;
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};