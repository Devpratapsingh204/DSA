class Solution {
public:
    int countFromCenter(const string& s, int left, int right){
        int n=s.size();
        int count=0;
        while(left>=0 && right<n && s[left]==s[right]){
            count++;
            left--;
            right++;
        }
        return count;
    }
    int countSubstrings(string s) {
        int n= s.size();
        int total=0;
        for(int i=0; i<n; i++){
            total+=countFromCenter(s,i,i);// odd-length 
            total+=countFromCenter(s,i, i+1); //even length
        }
        return total;
    }
};


