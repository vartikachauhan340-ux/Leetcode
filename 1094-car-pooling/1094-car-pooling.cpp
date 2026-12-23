class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> arr(1001, 0);
        for(auto trip : trips){
            int p= trip[0];
            int st= trip[1];
            int end= trip[2];
            arr[st] += p;
            arr[end] -= p;
        }
        int CP = 0;
        for(int i=0; i<1000; i++){
            CP += arr[i];
            if(CP > capacity){
                return 0;
            }
        }
        return 1;
    }
};