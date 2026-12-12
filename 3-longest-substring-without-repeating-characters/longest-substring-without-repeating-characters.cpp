class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool> seen(256, false);
        int left = 0;
        int maxi = 0;

        for (int right = 0; right < s.size(); right++) {
            while (seen[s[right]]) {
                seen[s[left]] = false;
                left++;
            }

            seen[s[right]] = true;
            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};