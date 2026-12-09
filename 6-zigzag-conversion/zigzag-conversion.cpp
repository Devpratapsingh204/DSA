class Solution {
public:
    string convert(string s, int numRows) {
        // Agar 1 row ho ya string ki length numRows se kam/barabar ho, toh zigzag ki zaroorat nahi
        if (numRows == 1 || numRows >= s.size()) {
            return s;
        }

        // Har row ke liye alag string banayi (0 se numRows - 1 tak)
        vector<string> rows(numRows);
        int row = 0;       // Current row index
        int step = 1;      // +1 matlab neeche jaana, -1 matlab upar/diagonal jaana

        for (char c : s) {
            rows[row] += c; // Character ko current row mein daal do

            // Agar sabse upar (0) ya sabse neeche (numRows - 1) pahunch gaye, toh direction ulta karo
            if (row == 0) {
                step = 1;
            } else if (row == numRows - 1) {
                step = -1;
            }

            row += step; // Agli row par move karo
        }

        // Saari rows ko ek straight line mein jod kar final string banao
        string ans = "";
        for (string r : rows) {
            ans += r;
        }

        return ans;
    }
};