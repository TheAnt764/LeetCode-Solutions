class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1)return strs[0];
        string ans = "";
        int a = strs[0].length()-1;
        int b = 0;
        while(b<=a){
            char x = strs[0][b];
            for(int i=1;i<strs.size();i++){
                if(x!= strs[i][b])return ans;
                if(i==strs.size()-1 && x== strs[i][b])ans+=x;
            }
            b++;
        }
        return ans;
    }
};