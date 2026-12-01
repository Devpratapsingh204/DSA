#include <string>
using namespace std;

class Solution {
private:
    bool isPalindrome(const string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

public:
    string longestPalindrome(string s) {
        int n = static_cast<int>(s.size());
        if (n == 0) return "";

        int bestStart = 0;
        int bestLen = 1; // Har non-empty string mein kam se kam 1 length ka palindrome hota hai

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                int currLen = j - i + 1;
                if (currLen > bestLen && isPalindrome(s, i, j)) {
                    bestLen = currLen;
                    bestStart = i;
                }
            }
        }

        return s.substr(bestStart, bestLen);
    }
};