//revise
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size() == 0) {
            return 0;
        }

        int longestLength = 0;
        int l = 0, r = 0;
        unordered_set<int> windowSet;

        while(r < s.size()) {
            while(windowSet.contains(s[r])) {
                windowSet.erase(s[l]);
                l++;
            }

            windowSet.insert(s[r]);
            longestLength = max(longestLength, r - l + 1);
            r++;
        }

        return longestLength;
    }
};
