class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        for(int i=0;i+k-1<nums.size();i++){
            int s = i;
            int e = i+k;
            int max = nums[s];
            for(int j=s;j<e;j++){
                if(nums[j]>max)max = nums[j];
            }
            ans.push_back(max);
        }
        return ans;
    }
};