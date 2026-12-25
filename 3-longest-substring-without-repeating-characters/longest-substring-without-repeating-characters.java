class Solution {
    public int lengthOfLongestSubstring(String s) {
        int best = 0;

        for (int i = 0; i < s.length(); i++) {
            boolean[] seen = new boolean[128]; //is away of declaring an array
            int length = 0;

            for (int j = i; j < s.length(); j++) {
                char ch = s.charAt(j);
                if (seen[ch]) {
                    break;
                }
                seen[ch] = true;
                length++;
                best = Math.max(best, length);
            }
        }

        return best;
    }
}