class Solution {
public:
    int maxArea(vector<int>& height) {
        int area = 0;
        int s=0,e=height.size()-1;
        while(s<e){
            if((min(height[s],height[e])*(e-s))>area)area = min(height[s],height[e])*(e-s);
            if(height[s]>height[e])e--;
            else if(height[s]<height[e])s++;
            else{
                s++;
                e--;
            }
        }
        return area;
    }
};