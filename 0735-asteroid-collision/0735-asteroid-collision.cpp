class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;
        for( int x: asteroids){
            bool alive = 1;
            while(!st.empty() && st.back() > 0 && x<0){
                if(st.back() < abs(x)){
                    st.pop_back();
                } else if( st.back() == abs(x)){
                    st.pop_back();
                    alive=0;
                    break;
                } else{
                    alive=0;
                    break;
                }
            }
            if(alive){
                st.push_back(x);
            }
        }
        return st;
    }
};