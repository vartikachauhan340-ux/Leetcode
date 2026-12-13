class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1; i< s.size(); i++){
            if(isdigit(s[i])){
                int shift = s[i] - '0';
                s[i] = s[i-1] + shift;
            }
        }
        return s;
    }
};