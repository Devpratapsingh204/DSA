class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> result;

        int i = 0;
        while (i < bulbs.size()) {
            if (i + 1 < bulbs.size() && bulbs[i] == bulbs[i + 1]) {
                i += 2; // pair cancels out (ON -> OFF)
            } else {
                result.push_back(bulbs[i]); // odd one out stays ON
                i += 1;
            }
        }

        return result;
    }
};