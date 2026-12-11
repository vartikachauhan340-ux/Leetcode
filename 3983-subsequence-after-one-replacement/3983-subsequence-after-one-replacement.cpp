class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n > m){
            return false;
        }
        int a =0, b=0;
        for(int i=0; i<m; i++){
            if(b <n && s[b] == t[i]){
                b++;
            }
            if(a < n){
                b = max(b, a+1);
            }
            if(a < n && s[a] == t[i]){
                a++;
            }
            if( b==n){
                return true;
            }
        }
        return false;
    }
};