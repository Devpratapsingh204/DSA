class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<int> st;
        string result;
        for(char ch: s){
            if(ch == '('){
                if(!st.empty()){
                    result.push_back(ch);
                }
                st.push(ch);
            }
            else{
                st.pop();
                if(!st.empty()){
                    result.push_back(ch);
                }
            }
        }
        return result;
    }
};