class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_map<int, int> m;
        for(int i=0;i<nums1.size();i++){
            m[nums1[i]] = 1;
        }
        for(int i=0;i<nums2.size();i++){
            if(m.find(nums2[i]) == m.end())continue;
            else m[nums2[i]]++;
        }
        for(auto it : m){
            if(it.second >= 2)ans.push_back(it.first);
        }
        return ans;
    }
};