class Solution {
public:
bool areConsecutive(char a, char b){
    int diff = abs(static_cast<int>(a) - static_cast<int>(b));
    return diff == 1 || diff ==25;
}
    string resultingString(string s) {
        string ans;
        for(char ch : s){
            if(!ans.empty() && areConsecutive(ans.back(), ch)){
                ans.pop_back();
            }
            else{
                ans.push_back(ch);
            }
        }
        return ans;
    }
};