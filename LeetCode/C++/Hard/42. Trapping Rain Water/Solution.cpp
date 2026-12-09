class Solution {
public:
    int trap(vector<int>& h) {
        vector<int> L;
        int x = h[0];
        for(int i=0;i<h.size();i++){
            if(h[i]>x){
                x=h[i];
                L.push_back(x);
            }else L.push_back(x);
        }
        x = h[h.size()-1];
        for(int i=h.size()-1;i>=0;i--){
            if(h[i]>x){
                x = h[i];
            }
            L[i] = min(L[i],x);
        }
        int ans = 0;

        for(int i=0;i<h.size();i++){
            ans+=L[i] - h[i];
        }

        return ans;
    }
};