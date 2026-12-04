class Solution {
public:
    void generate(int& n,int l, int r, string& temp, vector<string>& ans){
        if(n==l && n==r){
            ans.push_back(temp);
            return;
        }
        if(l<n){
            temp+='(';
            l++;
            generate(n, l, r, temp, ans);
            temp.pop_back();
            l--;
        }
        if(r<l){
            temp += ')';
            r++;
            generate(n, l, r, temp, ans);
            temp.pop_back();
            r--;
        }
        return;
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";
        generate(n, 0, 0, temp, ans);
        return ans;
    }
};