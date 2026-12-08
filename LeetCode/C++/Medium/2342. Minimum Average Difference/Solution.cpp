class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<long long> pre(n, 0);
        vector<long long> suf(n, 0);

        pre[0] = nums[0];
        for (int i=1;i<n;i++){
            pre[i] = pre[i-1]+nums[i];
        }

        suf[n-1] = nums[n-1];
        for (int i=n-2;i>=0;i--){
            suf[i] = suf[i+1]+nums[i];
        }

        long long minDiff = LLONG_MAX;
        int ansIndex = 0;

        for (int i=0;i<n;i++){
            long long leftAvg = pre[i]/(i+1);
            int rightCount = n-1-i;
            long long rightAvg=(rightCount> 0)? (suf[i+1]/rightCount):0;

            long long diff = llabs(leftAvg-rightAvg);
            if (diff<minDiff){
                minDiff = diff;
                ansIndex = i;
            }
        }
        return ansIndex;
    }
};