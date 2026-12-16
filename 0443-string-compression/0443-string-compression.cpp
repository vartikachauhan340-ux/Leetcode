class Solution {
public:
    int compress(vector<char>& chars) {
        int i=0;
        int idx=0;
        int n= chars.size();
        while(i < n){
            char ch = chars[i];
            int count=0;
            while( i<n && chars[i] == ch){
                count++;
                i++;
            }
            chars[idx++] = ch;
            if( count> 1){
                string s= to_string(count);
                for( int c: s){
                    chars[idx++] = c;
                }
            }
        }
        return idx;
    }
};