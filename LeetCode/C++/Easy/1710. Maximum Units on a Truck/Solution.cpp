class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        unordered_map<int, int> m;
        for(int i=0;i<boxTypes.size();i++){
            m[boxTypes[i][1]]+= boxTypes[i][0];
        }
        int ans = 0;
        while(truckSize-->0){
            int temp = INT_MIN;
            for(auto it : m){
                if(it.second<=0)continue;
                if(it.first > temp)temp = it.first;
            }
            if(m[temp]>0){
                m[temp]--;
                ans+= temp;
            }
            else truckSize++;
        }
        return ans;
    }
};