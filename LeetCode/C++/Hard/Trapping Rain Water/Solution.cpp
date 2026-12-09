class Solution {
public:
    int trap(vector<int>& h) {
        vector<int> L;
        vector<int> R(h.size());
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
                x=h[i];
                R[i] = x;
            }else R[i]=x;
        }
        int ans = 0;

        for(int i=0;i<h.size();i++){
            ans+=(min(R[i], L[i])- h[i]);
        }

        return ans;
    }
};