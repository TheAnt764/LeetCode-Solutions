class Solution {
public:
    int maxArea(vector<int>& height) {
        int area = 0;
        
        int s=0;
        int e=height.size()-1;
        while(s<e){
            if((e-s)*min(height[s], height[e])>area)area=(e-s)*min(height[s], height[e]);
            if(height[s]>height[e])e--;
            else if(height[e]>height[s])s++;
            else {
                s++;
                e--;
            }

        }return area;
    }
};