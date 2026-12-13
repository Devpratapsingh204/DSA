class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0; i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                s[i]=s[i-1]+(s[i]-'0'); 
//If you wrote s[i - 1] + s[i] for s[i-1] = 'a' (97) and s[i] = '1' (49), C++ would add 97 + 49 = 146 instead of shifting 'a' by 1 step (97 + 1 = 98, which is 'b').
//Subtracting '0' removes the 48 offset:                
            }
        }
        return s;
    }
};