class Solution {
    public int lengthOfLongestSubstring(String s) {
        int[] lastPos = new int[128]; // 0 means unseen; stores (index + 1)
        int left = 0;
        int best = 0;

        for (int right = 0; right < s.length(); right++) {
            char ch = s.charAt(right);
            if (lastPos[ch] > left) {
                left = lastPos[ch];
            }
            lastPos[ch] = right + 1;
            best = Math.max(best, right - left + 1);
        }

        return best;
    }
}