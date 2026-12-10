class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> m;

        for(int i=operations.size()-1;i>=0;i--){
            int a = operations[i][0];
            int b = operations[i][1];
            if(m.find(b) == m.end())m[a] = b;
            else m[a] = m[b];
        }
        for(int i=0;i<nums.size();i++){
            if(m.find(nums[i])!= m.end()){
                nums[i] = m[nums[i]];
            }
        }

        return nums;
    }
};