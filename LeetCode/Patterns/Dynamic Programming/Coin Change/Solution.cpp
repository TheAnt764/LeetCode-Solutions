class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(), coins.end());
        int ans = 0;
        int count = 0;
        for(int i=coins.size()-1; i>=0; i--){
            while(true){
                if(ans+coins[i]>amount)break;
                ans+=coins[i];
                count++;
            }
        }if(ans!=amount)return -1;
        return count;
    }
};