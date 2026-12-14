class Solution {
public:
    int trap(vector<int>& height) {
        int i=0;
        int j= height.size()-1;
        int left=0;
        int right=0;
        int w=0;
        while(i < j){
            if(height[i] < height[j]){
                if(height[i] >= left){
                    left= height[i];
                } else{
                    w += left -height[i];
                }
                i++;
            } else{
                if(height[j] >= right){
                    right= height[j];
                } else{
                    w+= right- height[j];
                }
                j--;
            }
        }
        return w;
    }
};